#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14435abb0_0 s_140095400_0

struct s_144358db0_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[46];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144358db0_33) == 104, "");
#define s_144358db0_32 class_146208640

struct class_1465e3740;
struct s_140095400_0;

uint64_t class_1465e3740__vf14(void);
void sub_14435a780(void *a1, void *a2, uint64_t a3);
void sub_14435abb0(struct s_14435abb0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
