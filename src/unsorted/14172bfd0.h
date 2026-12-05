#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172c050_32 s_1400016d0_33
#define s_14172c050_34 s_1400016d0_33
#define s_14172bfd0_0 s_1408d5e80_0
#define s_14172c050_0 s_1408d5e80_0
#define s_14172c050_36 s_140005030_32

struct s_14172bfd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172bfd0_32) == 121, "");
struct s_14172c050_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[20];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172c050_33) == 121, "");
struct s_14172c050_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172c050_35) == 18, "");

struct s_1408d5e80_0;
struct s_1408d5e80_0;

extern uint32_t g_14a4a0190;

uint64_t sub_14172bfd0(struct s_14172bfd0_0 *a1, uint32_t a2);
void *sub_14172c050(struct s_14172c050_0 *a1);

#ifdef __cplusplus
}
#endif
