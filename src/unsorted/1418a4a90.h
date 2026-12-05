#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418a4aa0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[29];
    uint64_t f0x3d_64;
    uint8_t _pad_0x45[58];
    uint32_t f0x7f_32;
    uint8_t _pad_0x83[1];
    uint64_t f0x84_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4aa0_0) == 140, "");

struct s_1418a4aa0_0;

void sub_1418a4a90(uint64_t a1, struct s_1418a4aa0_0 *a2);
struct s_1418a4aa0_0 *sub_1418a4aa0(struct s_1418a4aa0_0 *a1);

#ifdef __cplusplus
}
#endif
