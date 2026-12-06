#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b7bdc0_32 s_140001550_32
#define s_142b7bdc0_33 s_140003a10_33
#define s_142b7bdc0_34 s_140003fc0_33
#define s_142b7bdc0_35 s_142b7bdc0_16

struct s_142b7bdc0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7bdc0_0) == 40, "");
struct s_142b7bdc0_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7bdc0_16) == 72, "");
#define s_142b7bdc0_1 class_146208640

struct s_142b7bdc0_0;
#define s_142b7bdc0_1 class_146208640
struct class_146208640;

void sub_142b7bdc0(struct s_142b7bdc0_0 *a1, struct s_142b7bdc0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
