#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c5a7e0_33 s_1400019e0_34
#define s_14114a2c0_1 s_1400016d0_33
#define s_1419d11d0_3 s_1400016d0_33

struct s_144c5a7e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5a7e0_0) == 16, "");
struct s_144c5a7e0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[148];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5a7e0_32) == 328, "");

struct s_1400016d0_33;
#define s_1419d11d0_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_144c5a7e0_0;

uint64_t sub_144c5a7e0(struct s_144c5a7e0_0 *a1, struct s_14114a2c0_1 *a2, struct s_1419d11d0_0 *a3, struct s_1419d11d0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
