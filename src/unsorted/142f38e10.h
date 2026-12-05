#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f38e10_0 s_140014c20_0
#define s_142f38e10_33 s_1406c2510_32
#define s_142f39060_0 s_1402ca680_32

struct s_142f38e10_32 {
    uint8_t _pad_0x0[9120];
    uint32_t f0x23a0_32;
    uint32_t f0x23a4_32;
    uint64_t f0x23a8_64;
    uint8_t _pad_0x23b0[1800];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f38e10_32) == 10944, "");
struct s_142f38e10_34 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f38e10_34) == 112, "");

struct s_140014c20_0;
struct s_1402ca680_32;

int8_t sub_142f38e10(struct s_142f38e10_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6);
uint64_t sub_142f39060(struct s_142f39060_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
