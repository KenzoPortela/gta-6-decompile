#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc1680_32 s_1400016d0_33
#define s_141bc1680_38 s_1400016d0_33
#define s_141bc1680_33 s_140adf880_33
#define s_141bc1680_34 s_1400095a0_32
#define s_141bc1680_36 s_1400095a0_32
#define s_141bc1680_39 s_140051d40_34

struct s_141bc1680_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[15];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1680_1) == 32, "");
struct s_141bc1680_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1680_35) == 341, "");
struct s_141bc1860_32 {
    uint8_t _pad_0x0[2443];
    uint8_t f0x98b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1860_32) == 2444, "");
#define s_141bc1680_37 class_146208640

struct class_146535930;
struct s_141bc1680_1;

int8_t sub_141bc1860(uint32_t a1);

#ifdef __cplusplus
}
#endif
