#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246f160_32 s_1400b2010_0
#define s_14246f160_34 s_140194750_34
#define s_14246f160_33 s_1401a30f0_1
#define s_14246f160_0 s_14246f100_32

struct s_14246f100_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[384];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    uint8_t f0x1d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246f100_32) == 469, "");

struct s_14246f100_32;

void sub_14246f100(void *a1, float a2);
void sub_14246f160(struct s_14246f160_0 *a1);

#ifdef __cplusplus
}
#endif
