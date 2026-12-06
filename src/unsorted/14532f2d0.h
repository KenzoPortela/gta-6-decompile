#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14532f2d0_35 s_1400f3720_0
#define s_14532f2d0_0 s_140104bc0_38
#define s_14532f2d0_32 s_14006ba10_33
#define s_14532f2d0_34 s_1427bb3b0_82

struct s_14532f2d0_36 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[38];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[4];
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532f2d0_36) == 80, "");
#define s_14532f2d0_33 class_146208640

struct s_140104bc0_38;

uint64_t sub_14532f2d0(struct s_14532f2d0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
