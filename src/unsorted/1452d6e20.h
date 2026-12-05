#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d6e70_32 s_1400016d0_33
#define s_1452d6f80_32 s_1400016d0_33
#define s_1452d6e70_33 s_140c07bd0_34
#define s_1452d6e70_34 s_1404df420_35
#define s_1452d6f80_36 s_140ec5350_36

struct s_1452d6f80_33 {
    uint8_t _pad_0x0[12192];
    union { uint32_t f0x2fa0_32; float f0x2fa0_f32; };
    uint8_t _pad_0x2fa4[4];
    union { uint32_t f0x2fa8_32; float f0x2fa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d6f80_33) == 12204, "");
struct s_1452d6f80_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[220];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d6f80_34) == 248, "");
struct s_1452d6f80_35 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[60];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d6f80_35) == 120, "");
#define s_1452d6e70_0 class_146628eb0
#define s_1452d6f80_0 class_146628eb0

struct class_146628eb0;

uint64_t sub_1452d6e70(struct class_146628eb0 *a1);
void sub_1452d6f80(struct class_146628eb0 *a1);

#ifdef __cplusplus
}
#endif
