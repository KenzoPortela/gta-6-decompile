#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f90a60_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint32_t f0x72_32;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t _pad_0x78[1];
    uint8_t f0x79_8;
    uint16_t f0x7a_16;
    uint32_t f0x7c_32;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[6];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f90a60_32) == 141, "");

int32_t sub_141f90a60(void);

#ifdef __cplusplus
}
#endif
