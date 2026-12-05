#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a5a40_32 s_1400016d0_33
#define s_1447a5a40_37 s_140238170_32
#define s_1447a5a40_39 s_140238170_32
#define s_1447a5a40_1 s_1402529b0_3
#define s_1447a5a40_41 s_14111dea0_0
#define s_1447a5a40_34 s_1404e1020_34
#define s_1447a5a40_35 s_1404e1ac0_32
#define s_1447a5a40_36 s_1400095a0_32
#define s_1447a5a40_38 s_140001550_33
#define s_1447a5a40_44 s_140014c20_0
#define s_1447a5a40_45 s_1400095a0_32

struct s_1447a5a40_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a5a40_2) == 32, "");
struct s_1447a5a40_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a5a40_33) == 32, "");
struct s_1447a5a40_40 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[24];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a5a40_40) == 88, "");
struct s_1447a5a40_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a5a40_42) == 16, "");
struct s_1447a5a40_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a5a40_43) == 24, "");

struct s_1402529b0_3;
struct s_1447a5a40_2;

extern uint64_t g_149e496b0;

void class_146337380__vf6(uint64_t a1, struct s_1447a5a40_1 *a2, struct s_1447a5a40_2 *a3);

#ifdef __cplusplus
}
#endif
