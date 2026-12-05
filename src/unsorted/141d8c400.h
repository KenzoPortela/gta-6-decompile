#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d8c400_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[160];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8c400_0) == 288, "");

struct s_141d8c400_0;

uint32_t sub_141d8c400(struct s_141d8c400_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
