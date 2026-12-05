#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b27c10_0 s_14035ca10_32
#define s_141b27c10_33 s_1406f5e70_0
#define s_141b27c10_34 s_14003d350_38
#define s_1458e4d40_1 s_14035ca10_32

struct s_141b27c10_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27c10_32) == 32, "");
struct s_141b27c10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27c10_35) == 44, "");
struct s_141b27c10_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b27c10_36) == 88, "");

struct s_14035ca10_32;
struct s_14035ca10_32;

void sub_141b27850(struct s_141b27c10_0 *a1, struct s_1458e4d40_1 *a2);
void sub_141b27c10(struct s_141b27c10_0 *a1, struct s_1458e4d40_1 *a2);

#ifdef __cplusplus
}
#endif
