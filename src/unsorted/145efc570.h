#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141918970_0 s_140b842b0_33

struct s_145efc5b0_0 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[64];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[28];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[28];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[28];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[28];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[28];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[504];
    uint32_t f0x3cc_32;
    uint8_t _pad_0x3d0[92];
    uint64_t f0x42c_64;
    uint32_t f0x434_32;
    uint8_t _pad_0x438[79];
    uint32_t f0x487_32;
    uint8_t f0x48b_8;
    uint8_t _pad_0x48c[3];
    uint16_t f0x48f_16;
    uint8_t _pad_0x491[1];
    uint16_t f0x492_16;
    uint8_t f0x494_8;
    uint8_t _pad_0x495[5];
    uint64_t f0x49a_64;
    uint8_t _pad_0x4a2[6];
    uint16_t f0x4a8_16;
    uint8_t f0x4aa_8;
    uint8_t _pad_0x4ab[1];
    uint8_t f0x4ac_8;
    uint8_t _pad_0x4ad[3];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efc5b0_0) == 1204, "");

struct s_140b842b0_33;
struct s_145efc5b0_0;

void sub_145efc570(struct s_141918970_0 *a1);
uint64_t sub_145efc5b0(struct s_145efc5b0_0 *a1);

#ifdef __cplusplus
}
#endif
