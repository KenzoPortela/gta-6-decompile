#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a752d0_0 s_14006dc20_33
#define s_142a752d0_32 s_140001550_32
#define s_142a752d0_35 s_1401774e0_33
#define s_142a752d0_36 s_140003a10_33
#define s_142a752d0_37 s_140003a10_33
#define s_142a752d0_38 s_140003a10_33

struct s_142a752d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a752d0_1) == 32, "");
struct s_142a752d0_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a752d0_33) == 40, "");
struct s_142a752d0_34 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[72];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[16];
    uint16_t f0x114_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a752d0_34) == 278, "");

struct s_14006dc20_33;
struct s_142a752d0_1;

extern uint32_t g_14999a944;

uint64_t sub_142a752d0(struct s_142a752d0_0 *a1, struct s_142a752d0_1 *a2);

#ifdef __cplusplus
}
#endif
