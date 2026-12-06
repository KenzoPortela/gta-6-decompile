#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142078100_35 s_140051d40_34

struct s_142078100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[620];
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    uint8_t _pad_0x280[10];
    uint8_t f0x28a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142078100_0) == 651, "");
struct s_142078100_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142078100_32) == 48, "");
struct s_142078100_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142078100_33) == 24, "");
struct s_142078100_34 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[195];
    uint8_t f0x16b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142078100_34) == 364, "");

struct s_142078100_0;

uint64_t sub_142078100(struct s_142078100_0 *a1);

#ifdef __cplusplus
}
#endif
