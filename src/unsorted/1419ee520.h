#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ee850_0 s_1419ee520_1
#define s_1419ee850_1 s_1400044d0_32
#define s_1419ee850_2 s_1400044d0_32
#define s_1419ee850_32 s_1400095a0_32
#define s_1419ee850_35 s_14010e990_37
#define s_1419ee850_36 s_1400044d0_32

struct s_1419ee520_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[36];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ee520_1) == 108, "");
struct s_1419ee850_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ee850_33) == 16, "");
struct s_1419ee850_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ee850_34) == 40, "");

struct s_1419ee520_1;
struct s_1419ee520_1;
struct s_1400044d0_32;
struct s_1400044d0_32;

uint64_t sub_1419ee520(uint64_t a1, struct s_1419ee520_1 *a2);
int8_t sub_1419ee850(struct s_1419ee850_0 *a1, struct s_1419ee850_1 *a2, struct s_1419ee850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
