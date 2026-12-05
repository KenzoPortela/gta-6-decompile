#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420574c0_1 s_140086830_43
#define s_1420574c0_32 s_140001440_32
#define s_1420574c0_34 s_140082570_33
#define s_1420574c0_35 s_140576e10_35

struct s_1420574c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[112];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[14];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1216];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420574c0_33) == 1528, "");

struct s_140086830_43;

int8_t class_14650c440__vf5(uint64_t a1, struct s_1420574c0_1 *a2);

#ifdef __cplusplus
}
#endif
