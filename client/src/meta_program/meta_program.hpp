#ifndef META_PROGRAM_HPP
#define META_PROGRAM_HPP

#include "../networking/packet_types/packet_types.hpp"
#include "../networking/packet_data/packet_data.hpp"
#include "../networking/packet_data/packet_data.hpp"
#include "../networking/packets/packets.hpp"
#include "../networking/packets/packets.hpp"
#include <optional>
#include "../utility/meta_utils/meta_utils.hpp"
#include "../utility/user_input/user_input.hpp"

namespace meta_program {


class MetaProgram {
public:
        MetaProgram(std::vector<meta_utils::MetaType> concrete_types) : concrete_types(concrete_types) {
        }

public:
    std::vector<meta_utils::MetaType>  concrete_types;
    std::string char_to_string(char &v) {
        return std::to_string(v);

    }
    char string_to_char(std::string &s) {
        return static_cast<char>(s.empty() ? 0 : s[0]);

    }
    std::vector<uint8_t> serialize_char(char &v) {
        std::vector<uint8_t> buf(sizeof(char));   std::memcpy(buf.data(), &v, sizeof(char));   return buf;

    }
    size_t size_when_serialized_char(char &v) {
        return sizeof(char);

    }
    char deserialize_char(std::vector<uint8_t> &buf) {
        char v;   std::memcpy(&v, buf.data(), sizeof(char));   return v;

    }
    std::string int_to_string(int &v) {
        return std::to_string(v);

    }
    int string_to_int(std::string &s) {
        return std::stoi(s);

    }
    std::vector<uint8_t> serialize_int(int &v) {
        std::vector<uint8_t> buf(sizeof(int));   std::memcpy(buf.data(), &v, sizeof(int));   return buf;

    }
    size_t size_when_serialized_int(int &v) {
        return sizeof(int);

    }
    int deserialize_int(std::vector<uint8_t> &buf) {
        int v;   std::memcpy(&v, buf.data(), sizeof(int));   return v;

    }
    std::string unsigned_int_to_string(unsigned int &v) {
        return std::to_string(v);

    }
    unsigned int string_to_unsigned_int(std::string &s) {
        return static_cast<unsigned int>(std::stoul(s));

    }
    std::vector<uint8_t> serialize_unsigned_int(unsigned int &v) {
        std::vector<uint8_t> buf(sizeof(unsigned int));   std::memcpy(buf.data(), &v, sizeof(unsigned int));   return buf;

    }
    size_t size_when_serialized_unsigned_int(unsigned int &v) {
        return sizeof(unsigned int);

    }
    unsigned int deserialize_unsigned_int(std::vector<uint8_t> &buf) {
        unsigned int v;   std::memcpy(&v, buf.data(), sizeof(unsigned int));   return v;

    }
    std::string uint8_t_to_string(uint8_t &v) {
        return std::to_string(v);

    }
    uint8_t string_to_uint8_t(std::string &s) {
        return static_cast<uint8_t>(std::stoul(s));

    }
    std::vector<uint8_t> serialize_uint8_t(uint8_t &v) {
        std::vector<uint8_t> buf(sizeof(uint8_t));   std::memcpy(buf.data(), &v, sizeof(uint8_t));   return buf;

    }
    size_t size_when_serialized_uint8_t(uint8_t &v) {
        return sizeof(uint8_t);

    }
    uint8_t deserialize_uint8_t(std::vector<uint8_t> &buf) {
        uint8_t v;   std::memcpy(&v, buf.data(), sizeof(uint8_t));   return v;

    }
    std::string uint32_t_to_string(uint32_t &v) {
        return std::to_string(v);

    }
    uint32_t string_to_uint32_t(std::string &s) {
        return static_cast<uint32_t>(std::stoul(s));

    }
    std::vector<uint8_t> serialize_uint32_t(uint32_t &v) {
        std::vector<uint8_t> buf(sizeof(uint32_t));   std::memcpy(buf.data(), &v, sizeof(uint32_t));   return buf;

    }
    size_t size_when_serialized_uint32_t(uint32_t &v) {
        return sizeof(uint32_t);

    }
    uint32_t deserialize_uint32_t(std::vector<uint8_t> &buf) {
        uint32_t v;   std::memcpy(&v, buf.data(), sizeof(uint32_t));   return v;

    }
    std::string size_t_to_string(size_t &v) {
        return std::to_string(v);

    }
    size_t string_to_size_t(std::string &s) {
        return static_cast<size_t>(std::stoull(s));

    }
    std::vector<uint8_t> serialize_size_t(size_t &v) {
        std::vector<uint8_t> buf(sizeof(size_t));   std::memcpy(buf.data(), &v, sizeof(size_t));   return buf;

    }
    size_t size_when_serialized_size_t(size_t &v) {
        return sizeof(size_t);

    }
    size_t deserialize_size_t(std::vector<uint8_t> &buf) {
        size_t v;   std::memcpy(&v, buf.data(), sizeof(size_t));   return v;

    }
    std::string float_to_string(float &v) {
        std::ostringstream oss;  oss << std::setprecision(std::numeric_limits<float>::max_digits10) << v;  return oss.str();

    }
    float string_to_float(std::string &s) {
        return std::stof(s);

    }
    std::vector<uint8_t> serialize_float(float &v) {
        std::vector<uint8_t> buf(sizeof(float));   std::memcpy(buf.data(), &v, sizeof(float));   return buf;

    }
    size_t size_when_serialized_float(float &v) {
        return sizeof(float);

    }
    float deserialize_float(std::vector<uint8_t> &buf) {
        float v;   std::memcpy(&v, buf.data(), sizeof(float));   return v;

    }
    std::string double_to_string(double &v) {
        std::ostringstream oss;  oss << std::setprecision(std::numeric_limits<double>::max_digits10) << v;  return oss.str();

    }
    double string_to_double(std::string &s) {
        return std::stod(s);

    }
    std::vector<uint8_t> serialize_double(double &v) {
        std::vector<uint8_t> buf(sizeof(double));   std::memcpy(buf.data(), &v, sizeof(double));   return buf;

    }
    size_t size_when_serialized_double(double &v) {
        return sizeof(double);

    }
    double deserialize_double(std::vector<uint8_t> &buf) {
        double v;   std::memcpy(&v, buf.data(), sizeof(double));   return v;

    }
    std::string short_to_string(short &v) {
        return std::to_string(v);

    }
    short string_to_short(std::string &s) {
        return static_cast<short>(std::stoi(s));

    }
    std::vector<uint8_t> serialize_short(short &v) {
        std::vector<uint8_t> buf(sizeof(short));   std::memcpy(buf.data(), &v, sizeof(short));   return buf;

    }
    size_t size_when_serialized_short(short &v) {
        return sizeof(short);

    }
    short deserialize_short(std::vector<uint8_t> &buf) {
        short v;   std::memcpy(&v, buf.data(), sizeof(short));   return v;

    }
    std::string long_to_string(long &v) {
        return std::to_string(v);

    }
    long string_to_long(std::string &s) {
        return std::stol(s);

    }
    std::vector<uint8_t> serialize_long(long &v) {
        std::vector<uint8_t> buf(sizeof(long));   std::memcpy(buf.data(), &v, sizeof(long));   return buf;

    }
    size_t size_when_serialized_long(long &v) {
        return sizeof(long);

    }
    long deserialize_long(std::vector<uint8_t> &buf) {
        long v;   std::memcpy(&v, buf.data(), sizeof(long));   return v;

    }
    std::string std_string_to_string(std::string &s) {
        return s;

    }
    std::string string_to_std_string(std::string &s) {
        if (s.size() >= 2 && s.front() == '"' && s.back() == '"')     return s.substr(1, s.size() - 2);   return s;

    }
    std::vector<uint8_t> serialize_std_string(std::string &v) {
        std::vector<uint8_t> buf;   size_t len = v.size();   buf.resize(sizeof(size_t) + len);   std::memcpy(buf.data(), &len, sizeof(size_t));   std::memcpy(buf.data() + sizeof(size_t), v.data(), len);   return buf;

    }
    size_t size_when_serialized_std_string(std::string &v) {
        return sizeof(size_t) + v.size();

    }
    std::string deserialize_std_string(std::vector<uint8_t> &buf) {
        if (buf.size() < sizeof(size_t)) return std::string();   size_t len;   std::memcpy(&len, buf.data(), sizeof(size_t));   if (buf.size() < sizeof(size_t) + len) return std::string();   return std::string(reinterpret_cast<const char*>(buf.data() + sizeof(size_t)), len);

    }
    std::string std_filesystem_path_to_string(std::filesystem::path &p) {
        return p.string();

    }
    std::filesystem::path string_to_std_filesystem_path(std::string &s) {
        if (s.size() >= 2 && s.front() == '"' && s.back() == '"')     return std::filesystem::path(s.substr(1, s.size() - 2));   return std::filesystem::path(s);

    }
    std::vector<uint8_t> serialize_std_filesystem_path(std::filesystem::path &p) {
        std::string s = p.string();   std::vector<uint8_t> buf;   size_t len = s.size();   buf.resize(sizeof(size_t) + len);   std::memcpy(buf.data(), &len, sizeof(size_t));   std::memcpy(buf.data() + sizeof(size_t), s.data(), len);   return buf;

    }
    size_t size_when_serialized_std_filesystem_path(std::filesystem::path &p) {
        std::string s = p.string();   return sizeof(size_t) + s.size();

    }
    std::filesystem::path deserialize_std_filesystem_path(std::vector<uint8_t> &buf) {
        if (buf.size() < sizeof(size_t)) return std::filesystem::path();   size_t len;   std::memcpy(&len, buf.data(), sizeof(size_t));   if (buf.size() < sizeof(size_t) + len) return std::filesystem::path();   return std::filesystem::path(std::string(reinterpret_cast<const char*>(buf.data() + sizeof(size_t)), len));

    }
    std::string bool_to_string(bool &v) {
        return v ? "true" : "false";

    }
    bool string_to_bool(std::string &s) {
        return s == "true";

    }
    std::vector<uint8_t> serialize_bool(bool &v) {
        std::vector<uint8_t> buf(1);   buf[0] = v ? 1 : 0;   return buf;

    }
    size_t size_when_serialized_bool(bool &v) {
        return sizeof(uint8_t);

    }
    bool deserialize_bool(std::vector<uint8_t> &buf) {
        return buf[0] != 0;

    }
    std::string meta_utils_MetaType_to_string() {
        return "";

    }
    meta_utils::MetaType string_to_meta_utils_MetaType() {

    }
    std::vector<uint8_t> serialize_meta_utils_MetaType() {

    }
    size_t size_when_serialized_meta_utils_MetaType(meta_utils::MetaType &v) {
        return sizeof(meta_utils::MetaType);

    }
    meta_utils::MetaType deserialize_meta_utils_MetaType() {

    }
    std::string PacketType_to_string(PacketType value) {
        switch(value) {
                case PacketType::VARYING_SIZE_DATA: return "PacketType::VARYING_SIZE_DATA";
                default: return "<unknown PacketType>";
            }

    }
    PacketType string_to_PacketType(std::string &s) {
        if (s == "PacketType::VARYING_SIZE_DATA") return PacketType::VARYING_SIZE_DATA;
            return static_cast<PacketType>(0); // default fallback

    }
    std::vector<uint8_t> serialize_PacketType(PacketType value) {
        std::vector<uint8_t> buffer(sizeof(uint8_t));
            uint8_t raw = static_cast<uint8_t>(value);
            std::memcpy(buffer.data(), &raw, sizeof(uint8_t));
            return buffer;

    }
    size_t size_when_serialized_PacketType(PacketType &obj) {
        return sizeof(uint8_t);

    }
    PacketType deserialize_PacketType(std::vector<uint8_t> &buffer) {
        if (buffer.size() < sizeof(uint8_t)) return static_cast<PacketType>(0);
            uint8_t raw = 0;
            std::memcpy(&raw, buffer.data(), sizeof(uint8_t));
            return static_cast<PacketType>(raw);

    }
    std::string PacketHeader_to_string(PacketHeader obj) {
        std::ostringstream oss;
            oss << "{";
            { auto conv = [=](PacketType value) -> std::string {
            switch(value) {
                case PacketType::VARYING_SIZE_DATA: return "PacketType::VARYING_SIZE_DATA";
                default: return "<unknown PacketType>";
            }
        };
              oss << "type=" << conv(obj.type); }
            oss << ", ";
            { auto conv = [](const uint32_t &v) { return std::to_string(v); };
              oss << "size_of_data_without_header=" << conv(obj.size_of_data_without_header); }
            oss << "}";
            return oss.str();

    }
    PacketHeader string_to_PacketHeader(std::string &s) {
        PacketHeader obj;
            std::string trimmed = s.substr(1, s.size() - 2); // remove {}
            std::istringstream iss(trimmed);
            std::string token;
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [=](const std::string &s) -> PacketType {
            if (s == "PacketType::VARYING_SIZE_DATA") return PacketType::VARYING_SIZE_DATA;
            return static_cast<PacketType>(0); // default fallback
        };
                    obj.type = conv(value_str);
                }
            }
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [](const std::string &s) { return static_cast<uint32_t>(std::stoul(s)); };
                    obj.size_of_data_without_header = conv(value_str);
                }
            }
            return obj;

    }
    std::vector<uint8_t> serialize_PacketHeader(PacketHeader obj) {
        std::vector<uint8_t> buffer;
            { auto ser = [=](PacketType value) -> std::vector<uint8_t> {
            std::vector<uint8_t> buffer(sizeof(uint8_t));
            uint8_t raw = static_cast<uint8_t>(value);
            std::memcpy(buffer.data(), &raw, sizeof(uint8_t));
            return buffer;
        };
              auto bytes = ser(obj.type);
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            { auto ser = [](const uint32_t &v) {   std::vector<uint8_t> buf(sizeof(uint32_t));   std::memcpy(buf.data(), &v, sizeof(uint32_t));   return buf; };
              auto bytes = ser(obj.size_of_data_without_header);
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            return buffer;

    }
    size_t size_when_serialized_PacketHeader(PacketHeader obj) {
        size_t total = 0;
            { auto size_fn = [=](const PacketType &obj) -> size_t {
            return sizeof(uint8_t);
        };
              total += size_fn(obj.type); }
            { auto size_fn = [](const uint32_t &v) { return sizeof(uint32_t); };
              total += size_fn(obj.size_of_data_without_header); }
            return total;

    }
    PacketHeader deserialize_PacketHeader(std::vector<uint8_t> &buffer) {
        PacketHeader obj;
            size_t offset = 0;
            { auto deser = [=](const std::vector<uint8_t> &buffer) -> PacketType {
            if (buffer.size() < sizeof(uint8_t)) return static_cast<PacketType>(0);
            uint8_t raw = 0;
            std::memcpy(&raw, buffer.data(), sizeof(uint8_t));
            return static_cast<PacketType>(raw);
        };
              auto size_fn = [=](const PacketType &obj) -> size_t {
            return sizeof(uint8_t);
        };
              size_t len = size_fn(obj.type);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.type = deser(slice);
              offset += len;
            }
            { auto deser = [](const std::vector<uint8_t> &buf) {   uint32_t v;   std::memcpy(&v, buf.data(), sizeof(uint32_t));   return v; };
              auto size_fn = [](const uint32_t &v) { return sizeof(uint32_t); };
              size_t len = size_fn(obj.size_of_data_without_header);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.size_of_data_without_header = deser(slice);
              offset += len;
            }
            return obj;

    }
    std::string PacketWithSize_to_string(PacketWithSize obj) {
        std::ostringstream oss;
            oss << "{";
            { auto conv = [=](const std::vector<char>& vec) -> std::string {
            std::ostringstream oss;
            oss << "{";
            auto conversion = [](const char &v) { return std::to_string(v); };
        
            for (size_t i = 0; i < vec.size(); ++i) {
                oss << conversion(vec[i]);
                if (i + 1 < vec.size())
                    oss << ", ";
            }
        
            oss << "}";
            return oss.str();
        };
              oss << "data=" << conv(obj.data); }
            oss << ", ";
            { auto conv = [](const size_t &v) { return std::to_string(v); };
              oss << "size=" << conv(obj.size); }
            oss << "}";
            return oss.str();

    }
    PacketWithSize string_to_PacketWithSize(std::string &s) {
        PacketWithSize obj;
            std::string trimmed = s.substr(1, s.size() - 2); // remove {}
            std::istringstream iss(trimmed);
            std::string token;
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [=](const std::string &input) -> std::vector<char> {
            std::string trimmed = input;
            if (!trimmed.empty() && trimmed.front() == '{' && trimmed.back() == '}') {
                trimmed = trimmed.substr(1, trimmed.size() - 2);
            }
        
            std::vector<char> result;
            std::regex element_re(R"('(?:[^'\\]|\\.)')");
            auto begin = std::sregex_iterator(trimmed.begin(), trimmed.end(), element_re);
            auto end = std::sregex_iterator();
        
            for (auto it = begin; it != end; ++it) {
                try {
                    auto conversion = [](const std::string &s) { return static_cast<char>(s.empty() ? 0 : s[0]); };
                    result.push_back(conversion(it->str()));
                } catch (...) {
                    // Ignore malformed elements
                }
            }
            return result;
        };
                    obj.data = conv(value_str);
                }
            }
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [](const std::string &s) { return static_cast<size_t>(std::stoull(s)); };
                    obj.size = conv(value_str);
                }
            }
            return obj;

    }
    std::vector<uint8_t> serialize_PacketWithSize(PacketWithSize obj) {
        std::vector<uint8_t> buffer;
            { auto ser = [=](const std::vector<char>& vec) -> std::vector<uint8_t> {
            std::vector<uint8_t> buffer;
            // store vector size first, which is necessary or else we won't know when to stop during deserialization
            size_t count = vec.size();
            buffer.resize(sizeof(size_t));
            std::memcpy(buffer.data(), &count, sizeof(size_t));
        
            auto element_serializer = [](const char &v) {   std::vector<uint8_t> buf(sizeof(char));   std::memcpy(buf.data(), &v, sizeof(char));   return buf; };
            for (const auto& elem : vec) {
                auto elem_bytes = element_serializer(elem);
                buffer.insert(buffer.end(), elem_bytes.begin(), elem_bytes.end());
            }
            return buffer;
        };
              auto bytes = ser(obj.data);
              size_t len = bytes.size();
              buffer.resize(buffer.size() + sizeof(size_t));
              std::memcpy(buffer.data() + buffer.size() - sizeof(size_t), &len, sizeof(size_t));
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            { auto ser = [](const size_t &v) {   std::vector<uint8_t> buf(sizeof(size_t));   std::memcpy(buf.data(), &v, sizeof(size_t));   return buf; };
              auto bytes = ser(obj.size);
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            return buffer;

    }
    size_t size_when_serialized_PacketWithSize(PacketWithSize obj) {
        size_t total = 0;
            { auto size_fn = [=](const std::vector<char>& vec) -> size_t {
            size_t total_size = sizeof(size_t); // space for storing count
            if (!vec.empty()) {
                total_size += vec.size() * [](const char &v) { return sizeof(char); }(vec[0]);
            }
            return total_size;
        };
              total += sizeof(size_t); // length prefix
              total += size_fn(obj.data); }
            { auto size_fn = [](const size_t &v) { return sizeof(size_t); };
              total += size_fn(obj.size); }
            return total;

    }
    PacketWithSize deserialize_PacketWithSize(std::vector<uint8_t> &buffer) {
        PacketWithSize obj;
            size_t offset = 0;
            { auto deser = [=](const std::vector<uint8_t>& buffer) -> std::vector<char> {
            std::vector<char> result;
            if (buffer.size() < sizeof(size_t)) return result;
            size_t count;
            std::memcpy(&count, buffer.data(), sizeof(size_t));
        
            size_t offset = sizeof(size_t);
            auto element_deserializer = [](const std::vector<uint8_t> &buf) {   char v;   std::memcpy(&v, buf.data(), sizeof(char));   return v; };
            // NOTE: big assumption, assumes the default constructor exists for this object. There's gotta be a better way, what if we made size when serialized take in an optional value.
            char dummy; 
            auto size_fn = [](const char &v) { return sizeof(char); };
            size_t elem_size = size_fn(dummy);
            if (offset + count * elem_size > buffer.size()) return result; // safety check
            for (size_t i = 0; i < count; ++i) {
                std::vector<uint8_t> elem_buf(buffer.begin() + offset, buffer.begin() + offset + elem_size);
                char elem = element_deserializer(elem_buf);
                result.push_back(elem);
                offset += elem_size;
            }
            return result;
        };
              if (offset + sizeof(size_t) > buffer.size()) return obj;
              size_t len = 0;
              std::memcpy(&len, buffer.data() + offset, sizeof(size_t));
              offset += sizeof(size_t);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.data = deser(slice);
              offset += len;
            }
            { auto deser = [](const std::vector<uint8_t> &buf) {   size_t v;   std::memcpy(&v, buf.data(), sizeof(size_t));   return v; };
              auto size_fn = [](const size_t &v) { return sizeof(size_t); };
              size_t len = size_fn(obj.size);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.size = deser(slice);
              offset += len;
            }
            return obj;

    }
    std::string VaryingSizeData_to_string(std::vector<int> vec) {
        std::ostringstream oss;
            oss << "{";
            auto conversion = [](const int &v) { return std::to_string(v); };
        
            for (size_t i = 0; i < vec.size(); ++i) {
                oss << conversion(vec[i]);
                if (i + 1 < vec.size())
                    oss << ", ";
            }
        
            oss << "}";
            return oss.str();

    }
    std::vector<int> string_to_VaryingSizeData(std::string &input) {
        std::string trimmed = input;
            if (!trimmed.empty() && trimmed.front() == '{' && trimmed.back() == '}') {
                trimmed = trimmed.substr(1, trimmed.size() - 2);
            }
        
            std::vector<int> result;
            std::regex element_re(R"(-?\d+)");
            auto begin = std::sregex_iterator(trimmed.begin(), trimmed.end(), element_re);
            auto end = std::sregex_iterator();
        
            for (auto it = begin; it != end; ++it) {
                try {
                    auto conversion = [](const std::string &s) { return std::stoi(s); };
                    result.push_back(conversion(it->str()));
                } catch (...) {
                    // Ignore malformed elements
                }
            }
            return result;

    }
    std::vector<uint8_t> serialize_VaryingSizeData(std::vector<int> vec) {
        std::vector<uint8_t> buffer;
            // store vector size first, which is necessary or else we won't know when to stop during deserialization
            size_t count = vec.size();
            buffer.resize(sizeof(size_t));
            std::memcpy(buffer.data(), &count, sizeof(size_t));
        
            auto element_serializer = [](const int &v) {   std::vector<uint8_t> buf(sizeof(int));   std::memcpy(buf.data(), &v, sizeof(int));   return buf; };
            for (const auto& elem : vec) {
                auto elem_bytes = element_serializer(elem);
                buffer.insert(buffer.end(), elem_bytes.begin(), elem_bytes.end());
            }
            return buffer;

    }
    size_t size_when_serialized_VaryingSizeData(std::vector<int> vec) {
        size_t total_size = sizeof(size_t); // space for storing count
            if (!vec.empty()) {
                total_size += vec.size() * [](const int &v) { return sizeof(int); }(vec[0]);
            }
            return total_size;

    }
    std::vector<int> deserialize_VaryingSizeData(std::vector<uint8_t> buffer) {
        std::vector<int> result;
            if (buffer.size() < sizeof(size_t)) return result;
            size_t count;
            std::memcpy(&count, buffer.data(), sizeof(size_t));
        
            size_t offset = sizeof(size_t);
            auto element_deserializer = [](const std::vector<uint8_t> &buf) {   int v;   std::memcpy(&v, buf.data(), sizeof(int));   return v; };
            // NOTE: big assumption, assumes the default constructor exists for this object. There's gotta be a better way, what if we made size when serialized take in an optional value.
            int dummy; 
            auto size_fn = [](const int &v) { return sizeof(int); };
            size_t elem_size = size_fn(dummy);
            if (offset + count * elem_size > buffer.size()) return result; // safety check
            for (size_t i = 0; i < count; ++i) {
                std::vector<uint8_t> elem_buf(buffer.begin() + offset, buffer.begin() + offset + elem_size);
                int elem = element_deserializer(elem_buf);
                result.push_back(elem);
                offset += elem_size;
            }
            return result;

    }
    std::string VaryingSizeDataPacket_to_string(VaryingSizeDataPacket obj) {
        std::ostringstream oss;
            oss << "{";
            { auto conv = [=](const PacketHeader& obj) -> std::string {
            std::ostringstream oss;
            oss << "{";
            { auto conv = [=](PacketType value) -> std::string {
            switch(value) {
                case PacketType::VARYING_SIZE_DATA: return "PacketType::VARYING_SIZE_DATA";
                default: return "<unknown PacketType>";
            }
        };
              oss << "type=" << conv(obj.type); }
            oss << ", ";
            { auto conv = [](const uint32_t &v) { return std::to_string(v); };
              oss << "size_of_data_without_header=" << conv(obj.size_of_data_without_header); }
            oss << "}";
            return oss.str();
        };
              oss << "packet_header=" << conv(obj.packet_header); }
            oss << ", ";
            { auto conv = [=](const std::vector<int>& vec) -> std::string {
            std::ostringstream oss;
            oss << "{";
            auto conversion = [](const int &v) { return std::to_string(v); };
        
            for (size_t i = 0; i < vec.size(); ++i) {
                oss << conversion(vec[i]);
                if (i + 1 < vec.size())
                    oss << ", ";
            }
        
            oss << "}";
            return oss.str();
        };
              oss << "varying_size_data=" << conv(obj.varying_size_data); }
            oss << "}";
            return oss.str();

    }
    VaryingSizeDataPacket string_to_VaryingSizeDataPacket(std::string &s) {
        VaryingSizeDataPacket obj;
            std::string trimmed = s.substr(1, s.size() - 2); // remove {}
            std::istringstream iss(trimmed);
            std::string token;
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [=](const std::string &s) -> PacketHeader {
            PacketHeader obj;
            std::string trimmed = s.substr(1, s.size() - 2); // remove {}
            std::istringstream iss(trimmed);
            std::string token;
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [=](const std::string &s) -> PacketType {
            if (s == "PacketType::VARYING_SIZE_DATA") return PacketType::VARYING_SIZE_DATA;
            return static_cast<PacketType>(0); // default fallback
        };
                    obj.type = conv(value_str);
                }
            }
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [](const std::string &s) { return static_cast<uint32_t>(std::stoul(s)); };
                    obj.size_of_data_without_header = conv(value_str);
                }
            }
            return obj;
        };
                    obj.packet_header = conv(value_str);
                }
            }
            if (std::getline(iss, token, ',')) {
                auto pos = token.find('=');
                if (pos != std::string::npos) {
                    std::string value_str = token.substr(pos + 1);
                    auto conv = [=](const std::string &input) -> std::vector<int> {
            std::string trimmed = input;
            if (!trimmed.empty() && trimmed.front() == '{' && trimmed.back() == '}') {
                trimmed = trimmed.substr(1, trimmed.size() - 2);
            }
        
            std::vector<int> result;
            std::regex element_re(R"(-?\d+)");
            auto begin = std::sregex_iterator(trimmed.begin(), trimmed.end(), element_re);
            auto end = std::sregex_iterator();
        
            for (auto it = begin; it != end; ++it) {
                try {
                    auto conversion = [](const std::string &s) { return std::stoi(s); };
                    result.push_back(conversion(it->str()));
                } catch (...) {
                    // Ignore malformed elements
                }
            }
            return result;
        };
                    obj.varying_size_data = conv(value_str);
                }
            }
            return obj;

    }
    std::vector<uint8_t> serialize_VaryingSizeDataPacket(VaryingSizeDataPacket obj) {
        std::vector<uint8_t> buffer;
            { auto ser = [=](const PacketHeader& obj) -> std::vector<uint8_t> {
            std::vector<uint8_t> buffer;
            { auto ser = [=](PacketType value) -> std::vector<uint8_t> {
            std::vector<uint8_t> buffer(sizeof(uint8_t));
            uint8_t raw = static_cast<uint8_t>(value);
            std::memcpy(buffer.data(), &raw, sizeof(uint8_t));
            return buffer;
        };
              auto bytes = ser(obj.type);
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            { auto ser = [](const uint32_t &v) {   std::vector<uint8_t> buf(sizeof(uint32_t));   std::memcpy(buf.data(), &v, sizeof(uint32_t));   return buf; };
              auto bytes = ser(obj.size_of_data_without_header);
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            return buffer;
        };
              auto bytes = ser(obj.packet_header);
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            { auto ser = [=](const std::vector<int>& vec) -> std::vector<uint8_t> {
            std::vector<uint8_t> buffer;
            // store vector size first, which is necessary or else we won't know when to stop during deserialization
            size_t count = vec.size();
            buffer.resize(sizeof(size_t));
            std::memcpy(buffer.data(), &count, sizeof(size_t));
        
            auto element_serializer = [](const int &v) {   std::vector<uint8_t> buf(sizeof(int));   std::memcpy(buf.data(), &v, sizeof(int));   return buf; };
            for (const auto& elem : vec) {
                auto elem_bytes = element_serializer(elem);
                buffer.insert(buffer.end(), elem_bytes.begin(), elem_bytes.end());
            }
            return buffer;
        };
              auto bytes = ser(obj.varying_size_data);
              size_t len = bytes.size();
              buffer.resize(buffer.size() + sizeof(size_t));
              std::memcpy(buffer.data() + buffer.size() - sizeof(size_t), &len, sizeof(size_t));
              buffer.insert(buffer.end(), bytes.begin(), bytes.end()); }
            return buffer;

    }
    size_t size_when_serialized_VaryingSizeDataPacket(VaryingSizeDataPacket obj) {
        size_t total = 0;
            { auto size_fn = [=](const PacketHeader& obj) -> size_t {
            size_t total = 0;
            { auto size_fn = [=](const PacketType &obj) -> size_t {
            return sizeof(uint8_t);
        };
              total += size_fn(obj.type); }
            { auto size_fn = [](const uint32_t &v) { return sizeof(uint32_t); };
              total += size_fn(obj.size_of_data_without_header); }
            return total;
        };
              total += size_fn(obj.packet_header); }
            { auto size_fn = [=](const std::vector<int>& vec) -> size_t {
            size_t total_size = sizeof(size_t); // space for storing count
            if (!vec.empty()) {
                total_size += vec.size() * [](const int &v) { return sizeof(int); }(vec[0]);
            }
            return total_size;
        };
              total += sizeof(size_t); // length prefix
              total += size_fn(obj.varying_size_data); }
            return total;

    }
    VaryingSizeDataPacket deserialize_VaryingSizeDataPacket(std::vector<uint8_t> &buffer) {
        VaryingSizeDataPacket obj;
            size_t offset = 0;
            { auto deser = [=](const std::vector<uint8_t> &buffer) -> PacketHeader {
            PacketHeader obj;
            size_t offset = 0;
            { auto deser = [=](const std::vector<uint8_t> &buffer) -> PacketType {
            if (buffer.size() < sizeof(uint8_t)) return static_cast<PacketType>(0);
            uint8_t raw = 0;
            std::memcpy(&raw, buffer.data(), sizeof(uint8_t));
            return static_cast<PacketType>(raw);
        };
              auto size_fn = [=](const PacketType &obj) -> size_t {
            return sizeof(uint8_t);
        };
              size_t len = size_fn(obj.type);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.type = deser(slice);
              offset += len;
            }
            { auto deser = [](const std::vector<uint8_t> &buf) {   uint32_t v;   std::memcpy(&v, buf.data(), sizeof(uint32_t));   return v; };
              auto size_fn = [](const uint32_t &v) { return sizeof(uint32_t); };
              size_t len = size_fn(obj.size_of_data_without_header);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.size_of_data_without_header = deser(slice);
              offset += len;
            }
            return obj;
        };
              auto size_fn = [=](const PacketHeader& obj) -> size_t {
            size_t total = 0;
            { auto size_fn = [=](const PacketType &obj) -> size_t {
            return sizeof(uint8_t);
        };
              total += size_fn(obj.type); }
            { auto size_fn = [](const uint32_t &v) { return sizeof(uint32_t); };
              total += size_fn(obj.size_of_data_without_header); }
            return total;
        };
              size_t len = size_fn(obj.packet_header);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.packet_header = deser(slice);
              offset += len;
            }
            { auto deser = [=](const std::vector<uint8_t>& buffer) -> std::vector<int> {
            std::vector<int> result;
            if (buffer.size() < sizeof(size_t)) return result;
            size_t count;
            std::memcpy(&count, buffer.data(), sizeof(size_t));
        
            size_t offset = sizeof(size_t);
            auto element_deserializer = [](const std::vector<uint8_t> &buf) {   int v;   std::memcpy(&v, buf.data(), sizeof(int));   return v; };
            // NOTE: big assumption, assumes the default constructor exists for this object. There's gotta be a better way, what if we made size when serialized take in an optional value.
            int dummy; 
            auto size_fn = [](const int &v) { return sizeof(int); };
            size_t elem_size = size_fn(dummy);
            if (offset + count * elem_size > buffer.size()) return result; // safety check
            for (size_t i = 0; i < count; ++i) {
                std::vector<uint8_t> elem_buf(buffer.begin() + offset, buffer.begin() + offset + elem_size);
                int elem = element_deserializer(elem_buf);
                result.push_back(elem);
                offset += elem_size;
            }
            return result;
        };
              if (offset + sizeof(size_t) > buffer.size()) return obj;
              size_t len = 0;
              std::memcpy(&len, buffer.data() + offset, sizeof(size_t));
              offset += sizeof(size_t);
              if (offset + len > buffer.size()) return obj;
              std::vector<uint8_t> slice(buffer.begin() + offset, buffer.begin() + offset + len);
              obj.varying_size_data = deser(slice);
              offset += len;
            }
            return obj;

    }
    void list_all_available_functions() {

    }
};



} // namespace meta_program

#endif // META_PROGRAM_HPP
