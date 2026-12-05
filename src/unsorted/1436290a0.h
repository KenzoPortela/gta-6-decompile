#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436290a0_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[16];
    uint32_t f0x168_32;
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436290a0_0) == 380, "");

struct s_1436290a0_0;

uint128_t sub_1436290a0(struct s_1436290a0_0 *a1);
void sub_143629200(struct s_1436290a0_0 *a1);

#ifdef __cplusplus
}
#endif
