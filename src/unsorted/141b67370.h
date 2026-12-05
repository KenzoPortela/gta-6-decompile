#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b67370_1 s_14041fc70_0
#define s_141b67820_2 s_14041fc70_0
#define s_141b67820_3 s_14041fc70_0
#define s_141b676a0_0 s_140d3f3e0_0
#define s_141b67820_0 s_141b67370_32
#define s_141b67370_33 s_140007210_32
#define s_141b67720_32 s_140057c80_38
#define s_140d3f3e0_0 s_140aa0d40_1

struct s_141b67370_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67370_32) == 72, "");
struct s_141b67720_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b67720_0) == 32, "");

struct class_14672f150;
struct s_14041fc70_0;
struct s_140aa0d40_1;
struct s_141b67720_0;
struct s_141b67370_32;
struct s_14041fc70_0;
struct s_14041fc70_0;

extern v128_t g_14abcaa20;

uint64_t sub_141b676a0(struct s_141b676a0_0 *a1, void *a2);
uint64_t sub_141b67720(struct s_141b67720_0 *a1);
void sub_141b67820(struct s_141b67820_0 *a1, void *a2, struct s_141b67820_2 *a3, struct s_141b67820_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
