#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0f2e0_0 s_1400016d0_33
#define s_141a0f2e0_34 s_1409a12c0_33

struct s_141a0f2e0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[70];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[69];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0f2e0_1) == 236, "");
struct s_141a0f2e0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2600];
    uint32_t f0xa60_32;
    uint8_t _pad_0xa64[20];
    uint32_t f0xa78_32;
    uint8_t _pad_0xa7c[776];
    uint32_t f0xd84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0f2e0_32) == 3464, "");
struct s_141a0f2e0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[2];
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0f2e0_33) == 4, "");

struct s_1400016d0_33;
struct s_141a0f2e0_1;

void sub_141a0f2e0(struct s_141a0f2e0_0 *a1, struct s_141a0f2e0_1 *a2);

#ifdef __cplusplus
}
#endif
