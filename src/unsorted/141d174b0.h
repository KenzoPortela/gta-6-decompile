#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d174b0_33 s_1400016d0_33
#define s_141d174b0_1 s_140fab050_1
#define s_141d174b0_34 s_140068730_0
#define s_141d174b0_35 s_140001440_34

struct s_141d174b0_0 {
    uint8_t _pad_0x0[3192];
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d174b0_0) == 3200, "");
struct s_141d174b0_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d174b0_32) == 52, "");

struct s_141d174b0_0;
struct s_140fab050_1;

int32_t sub_141d174b0(struct s_141d174b0_0 *a1, struct s_141d174b0_1 *a2);

#ifdef __cplusplus
}
#endif
