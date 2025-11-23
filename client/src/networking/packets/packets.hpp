#ifndef PACKETS_HPP
#define PACKETS_HPP

#include "sbpt_generated_includes.hpp"

using VaryingSizeData = std::vector<int>;

struct VaryingSizeDataPacket {
    PacketHeader packet_header;
    VaryingSizeData varying_size_data;
};

#endif // PACKETS_HPP
