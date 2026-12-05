#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb3ac0_1 s_1400016d0_33
#define s_141eb3ac0_40 s_1400016d0_33
#define s_141eb3ac0_32 s_141eb3950_0
#define s_141eb3ac0_3 s_141eb3950_3
#define s_141eb3ac0_34 s_140274950_32
#define s_141eb3ac0_35 s_14006bd80_33
#define s_141eb3ac0_37 s_140001440_34
#define s_141eb3ac0_38 s_140001440_34
#define s_141eb3ac0_41 s_140005030_32
#define s_141eb3ac0_42 s_140001440_34
#define s_141eb3ac0_43 s_14004cb50_0
#define s_141eb3ac0_44 s_1400fd5e0_32
#define s_141eb3ac0_45 s_14025f410_34

struct s_141eb3ac0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb3ac0_0) == 65, "");
struct s_141eb3ac0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[188];
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb3ac0_33) == 237, "");
#define s_141eb3ac0_2 class_14621da60
#define s_141eb3ac0_36 class_1465b2740
#define s_141eb3ac0_39 class_146628a10
#define s_141eb3ac0_46 class_146628a10
#define s_141eb3ac0_47 class_146628a10

struct s_141eb3ac0_0;
struct s_1400016d0_33;
#define s_141eb3ac0_2 class_14621da60
struct class_14621da60;
struct s_141eb3950_3;

void sub_141eb3ac0(struct s_141eb3ac0_0 *a1, struct s_141eb3ac0_1 *a2, struct s_141eb3ac0_2 *a3, struct s_141eb3ac0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
