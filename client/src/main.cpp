#include "networking/networked_periodic_signal_quantizer/networked_periodic_signal_quantizer.hpp"
#include "networking/client_packet_network/client_packet_network.hpp"
#include "networking/packet_types/packet_types.hpp"
#include "networking/packets/packets.hpp"

#include "utility/fixed_frequency_loop/fixed_frequency_loop.hpp"
#include "utility/logger/logger.hpp"
#include "utility/periodic_signal/periodic_signal.hpp"
#include "utility/configuration/configuration.hpp"
#include "utility/meta_utils/meta_utils.hpp"

#include "meta_program/meta_program.hpp"

int main() {

    global_logger.remove_all_sinks();
    global_logger.add_file_sink("logs/logs.txt");

    FixedFrequencyLoop ffl(1024);
    PeriodicSignal client_to_server_send{60};
    Configuration config{"cfg.ini"};
    ClientPacketNetwork packet_network{config.get_value("network", "ip_address").value_or("localhost")};
    NetworkedPeriodicSignalQuantizer<VaryingSizeData> networked_periodic_signal_quantizer;

    meta_program::MetaProgram mp{meta_utils::meta_types.get_concrete_types()};
    if (config.is_on("general", "development_mode")) {
        global_logger.info("got in");
        meta_utils::CustomTypeExtractionSettings settings1{"src/networking/packet_types/packet_types.hpp"};
        meta_utils::CustomTypeExtractionSettings settings2{"src/networking/packet_data/packet_data.hpp"};
        meta_utils::CustomTypeExtractionSettings settings3{"src/networking/packets/packets.hpp"};
        meta_utils::register_custom_types_into_meta_types({settings1, settings2, settings3});
        meta_utils::generate_string_invokers_program_wide({}, meta_utils::meta_types.get_concrete_types());
    }

    packet_network.packet_handler.register_handler(PacketType::VARYING_SIZE_DATA, [&](std::vector<uint8_t> raw_packet) {
        VaryingSizeDataPacket vsdp = mp.deserialize_VaryingSizeDataPacket(raw_packet);
        networked_periodic_signal_quantizer.push(vsdp.varying_size_data);
        global_logger.debug("empirical macro receive stats: {}",
                            networked_periodic_signal_quantizer.received_state_stopwatch.get_macro_stats().to_string());
        global_logger.debug("empirical micro receive stats: {}",
                            networked_periodic_signal_quantizer.received_state_stopwatch.get_micro_stats().to_string());

        global_logger.debug("npsq average missed emit percentage: {}",
                            networked_periodic_signal_quantizer.get_missed_emit_percentage());

        global_logger.debug("npsq average size: {}",
                            networked_periodic_signal_quantizer.get_average_received_server_states_size());
    });

    std::function<void(double)> tick = [&](double dt) {
        networked_periodic_signal_quantizer.update();
        packet_network.tick();
    };
    auto termination = []() { return false; };
    ffl.start(tick, termination);
}
