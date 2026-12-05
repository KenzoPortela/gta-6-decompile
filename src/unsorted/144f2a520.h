#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f2a520_37 s_140096370_0
#define s_144f2a520_38 s_140096370_0
#define s_144f2a520_32 s_140096370_32
#define s_144f2a520_33 s_14002eb40_36
#define s_144f2a520_34 s_14002eb40_36
#define s_144f2a520_35 s_14002eb40_36
#define s_144f2a520_36 s_14002eb40_36
#define s_144f2a520_39 s_14002eb40_36
#define s_144f2a520_40 s_14002eb40_36
#define s_144f2a750_32 s_14006d100_32
#define s_144f2a750_33 s_14036c0e0_0
#define s_144f2a750_34 s_14036c0e0_0
#define s_144f2a750_35 s_14036c0e0_0
#define s_144f2a750_36 s_14036c0e0_0

struct s_144f2a520_41 {
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f2a520_41) == 180, "");

struct class_1465f4ad0;

void sub_144f2a750(uint32_t a1, void *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
