#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453321d0_2 s_14002cd70_0
#define s_1453321d0_36 s_14002eb40_35
#define s_1453321d0_35 s_140038650_32
#define s_1453321d0_34 s_1400b2bd0_32
#define s_1453321d0_37 s_1400b2bd0_32
#define s_1453321d0_33 s_1400b3550_1

struct s_1453321d0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453321d0_1) == 80, "");
struct s_1453321d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[51];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453321d0_32) == 72, "");

struct s_1453321d0_1;
struct s_14002cd70_0;

extern uint32_t g_1499a62d0;

int8_t sub_1453321d0(uint64_t a1, struct s_1453321d0_1 *a2, struct s_1453321d0_2 *a3);

#ifdef __cplusplus
}
#endif
