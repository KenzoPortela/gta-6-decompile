#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd98a0_0 s_1400016d0_33

struct s_141fd98a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[216];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd98a0_32) == 340, "");

struct s_1400016d0_33;

int8_t sub_141fd98a0(struct s_141fd98a0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
