#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c3c00_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[39051];
    uint32_t f0x9890_32;
    uint8_t _pad_0x9894[12];
    uint64_t f0x98a0_64;
    uint8_t _pad_0x98a8[15368];
    uint32_t f0xd4b0_32;
    uint8_t _pad_0xd4b4[3084];
    uint32_t f0xe0c0_32;
    uint8_t _pad_0xe0c4[15372];
    uint32_t f0x11cd0_32;
    uint8_t _pad_0x11cd4[3084];
    uint32_t f0x128e0_32;
    uint8_t _pad_0x128e4[9228];
    uint32_t f0x14cf0_32;
    uint8_t _pad_0x14cf4[12];
    uint32_t f0x14d00_32;
    uint8_t _pad_0x14d04[3076];
    uint8_t f0x15908_8;
    uint8_t _pad_0x15909[7];
    uint64_t f0x15910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c3c00_0) == 88344, "");

struct s_1455c3c00_0;

struct s_1455c3c00_0 *sub_1455c3c00(struct s_1455c3c00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
