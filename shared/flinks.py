import os
import shutil
import filecmp
import difflib

BASE_DIR = os.path.abspath(os.path.dirname(__file__))


def parse_symlink_file(symlink_file_path):
    mappings = {}
    with open(symlink_file_path, "r") as file:
        for line in file:
            line = line.strip()
            if "->" not in line or line.startswith("#") or not line:
                continue
            src, dst = map(str.strip, line.split("->", 1))
            mappings.setdefault(src, []).append(dst)
    return mappings


def copy_and_clobber(src_dir, dst_dir):
    if os.path.exists(dst_dir):
        print(f"Clobbering existing directory: {dst_dir}")
        shutil.rmtree(dst_dir)
    print(f"Copying {src_dir} -> {dst_dir}")
    shutil.copytree(src_dir, dst_dir)


def show_diff(file_a, file_b):
    with open(file_a) as fa, open(file_b) as fb:
        a_lines = fa.readlines()
        b_lines = fb.readlines()
    diff = difflib.unified_diff(a_lines, b_lines, fromfile=file_a, tofile=file_b)
    print("".join(diff))


def prompt_merge(file_a, file_b):
    while True:
        show_diff(file_a, file_b)
        response = (
            input(f"Apply changes from {file_b} to {file_a}? (y/n) ").strip().lower()
        )
        if response == "y":
            shutil.copy2(file_b, file_a)
            print(f"Updated {file_a}")
            break
        elif response == "n":
            print(f"Skipped {file_a}")
            break


def copy_command(symlink_file_path):
    mappings = parse_symlink_file(symlink_file_path)
    for subdir, target_paths in mappings.items():
        full_src_path = os.path.join(BASE_DIR, subdir)
        if not os.path.isdir(full_src_path):
            print(f"Warning: source directory does not exist: {full_src_path}")
            continue
        for target_path in target_paths:
            full_dst_path = os.path.abspath(target_path)
            copy_and_clobber(full_src_path, full_dst_path)


def pull_command(symlink_file_path):
    mappings = parse_symlink_file(symlink_file_path)
    modified_files = []

    for subdir, target_paths in mappings.items():
        full_src_path = os.path.join(BASE_DIR, subdir)
        if not os.path.isdir(full_src_path):
            continue

        for target_path in target_paths:
            full_dst_path = os.path.abspath(target_path)
            if not os.path.exists(full_dst_path):
                continue

            for root, _, files in os.walk(full_dst_path):
                for f in files:
                    dst_file = os.path.join(root, f)
                    rel_path = os.path.relpath(dst_file, full_dst_path)
                    src_file = os.path.join(full_src_path, rel_path)
                    if os.path.exists(src_file) and not filecmp.cmp(
                        src_file, dst_file, shallow=False
                    ):
                        modified_files.append((src_file, dst_file))

    while modified_files:
        if len(modified_files) == 1:
            prompt_merge(*modified_files[0])
            modified_files.clear()
        else:
            for i, (src, dst) in enumerate(modified_files):
                print(f"\n[{i+1}] {dst} differs from {src}")
                prompt_merge(src, dst)
            # Recompute in case user skipped some
            modified_files = [
                (src, dst)
                for src, dst in modified_files
                if not filecmp.cmp(src, dst, shallow=False)
            ]


def main():
    import argparse

    parser = argparse.ArgumentParser(
        description="Manage directory copies based on a symlink definition file."
    )
    subparsers = parser.add_subparsers(dest="command", required=True)

    # Copy command
    parser_copy = subparsers.add_parser("copy", help="Copy and clobber directories")
    parser_copy.add_argument("symlink_file", help="Path to the symlink definition file")

    # Pull command
    parser_pull = subparsers.add_parser(
        "pull", help="Pull changes from copied directories"
    )
    parser_pull.add_argument("symlink_file", help="Path to the symlink definition file")

    args = parser.parse_args()

    if args.command == "copy":
        copy_command(args.symlink_file)
    elif args.command == "pull":
        pull_command(args.symlink_file)


if __name__ == "__main__":
    main()
