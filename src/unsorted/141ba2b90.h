#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ba2b90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint32_t f0x6a_32;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t _pad_0x70[1];
    uint8_t f0x71_8;
    uint16_t f0x72_16;
    uint32_t f0x74_32;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2b90_0) == 122, "");

struct s_141ba2b90_0;

int8_t sub_141ba2b90(struct s_141ba2b90_0 *a1);

#ifdef __cplusplus
}
#endif
