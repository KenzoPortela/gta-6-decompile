#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aadb90_0 s_1400016d0_33
#define s_141aadbf0_1 s_1400016d0_33
#define s_141aadb90_32 s_140082570_33
#define s_141aadbf0_33 s_1400027a0_34
#define s_141aadbf0_35 s_1400065c0_32
#define s_141aadbf0_36 s_1400065c0_32
#define s_141aadbf0_39 s_14005feb0_0

struct s_141aadbf0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[392];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[76];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[839];
    uint64_t f0x538_64;
    uint32_t f0x540_32;
    uint8_t _pad_0x544[944];
    union { uint32_t f0x8f4_32; float f0x8f4_f32; };
    union { uint32_t f0x8f8_32; float f0x8f8_f32; };
    uint32_t f0x8fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aadbf0_0) == 2304, "");
struct s_141aadbf0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aadbf0_32) == 160, "");
struct s_141aadbf0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aadbf0_37) == 24, "");
struct s_141aadbf0_38 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[135];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aadbf0_38) == 152, "");
#define s_141aadbf0_34 class_1463e5de0

struct s_1400016d0_33;
struct s_141aadbf0_0;
struct s_1400016d0_33;
#define s_144f3ea40_0 class_146628a10
struct class_146628a10;

extern uint32_t g_14a4a01d0;

void sub_141aadb90(struct s_141aadb90_0 *a1);
uint64_t sub_141aadbe0(struct s_144f3ea40_0 *a1);
void sub_141aadbf0(struct s_141aadbf0_0 *a1, struct s_141aadbf0_1 *a2);

#ifdef __cplusplus
}
#endif
