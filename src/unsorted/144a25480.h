#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a25480_32 s_1400016d0_33
#define s_144a25480_1 s_14014c3a0_33

struct s_144a25480_0 {
    uint8_t _pad_0x0[1381];
    uint8_t f0x565_8;
    uint8_t _pad_0x566[18];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[112];
    uint32_t f0x5f0_32;
    uint8_t _pad_0x5f4[4];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a25480_0) == 1532, "");

struct s_144a25480_0;
struct s_14014c3a0_33;

int8_t sub_144a25480(struct s_144a25480_0 *a1, struct s_144a25480_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
