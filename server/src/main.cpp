#include "networking/server_packet_network/server_packet_network.hpp"
#include "networking/packet_types/packet_types.hpp"
#include "networking/packets/packets.hpp"

#include "utility/fixed_frequency_loop/fixed_frequency_loop.hpp"
#include "utility/periodic_signal/periodic_signal.hpp"
#include "utility/configuration/configuration.hpp"
#include "utility/meta_utils/meta_utils.hpp"

#include "meta_program/meta_program.hpp"

int main() {
    FixedFrequencyLoop ffl(1024);
    PeriodicSignal server_to_client_send{60};
    Configuration config{"cfg.ini"};
    ServerPacketNetwork packet_network;

    meta_program::MetaProgram mp{meta_utils::meta_types.get_concrete_types()};
    if (config.is_on("general", "development_mode")) {
        meta_utils::CustomTypeExtractionSettings settings1{"src/networking/packet_types/packet_types.hpp"};
        meta_utils::CustomTypeExtractionSettings settings2{"src/networking/packet_data/packet_data.hpp"};
        meta_utils::CustomTypeExtractionSettings settings3{"src/networking/packets/packets.hpp"};
        meta_utils::register_custom_types_into_meta_types({settings1, settings2, settings3});
        meta_utils::generate_string_invokers_program_wide({}, meta_utils::meta_types.get_concrete_types());
    }

    VaryingSizeData vsd;
    unsigned int num_elements_to_add = 100;
    for (int i = 0; i < num_elements_to_add; i++) {
        vsd.push_back(i);
    }

    std::function<void(double)> tick = [&](double dt) {
        packet_network.tick();
        if (server_to_client_send.process_and_get_signal()) {
            VaryingSizeDataPacket varying_size_data_packet{
                {PacketType::VARYING_SIZE_DATA, static_cast<uint32_t>(mp.size_when_serialized_VaryingSizeData(vsd))},
                vsd};
            auto buffer = mp.serialize_VaryingSizeDataPacket(varying_size_data_packet);
            packet_network.network.unreliable_broadcast(buffer.data(), buffer.size());
        }
    };

    auto termination = []() { return false; };
    ffl.start(tick, termination);
}
