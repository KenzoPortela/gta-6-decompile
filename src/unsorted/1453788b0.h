#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453788b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453788b0_1) == 100, "");

struct s_1453788b0_1;

int32_t sub_1453788b0(void *a1, struct s_1453788b0_1 *a2);

#ifdef __cplusplus
}
#endif
