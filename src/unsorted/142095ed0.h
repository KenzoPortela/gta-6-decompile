#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142095ed0_34 s_14002ca80_1
#define s_142095ed0_35 s_14002cb00_34
#define s_142095ed0_36 s_14002cb00_35
#define s_142095ed0_32 s_14006ba10_33
#define s_142095ed0_39 s_14002e3c0_35
#define s_142095ed0_40 s_140193c00_37
#define s_142095ed0_41 s_140026970_2
#define s_142095ed0_42 s_14002e3c0_39

struct s_142095ed0_37 {
    uint8_t _pad_0x0[2500];
    union { uint32_t f0x9c4_32; float f0x9c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142095ed0_37) == 2504, "");
struct s_142095ed0_38 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142095ed0_38) == 4488, "");
#define s_142095ed0_33 class_146208640

struct s_144e2a510_0;

uint64_t sub_142095ed0(uint64_t a1, struct s_144e2a510_0 *a2, float a3);

#ifdef __cplusplus
}
#endif
