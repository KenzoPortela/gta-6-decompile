#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145316c30_33 s_140a927f0_32

struct s_145316b30_0 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[7];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316b30_0) == 234, "");
struct s_145316b30_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[671];
            uint8_t f0x2b0_8;
            uint8_t _pad_0x2b1[127];
            uint32_t f0x330_32;
            uint8_t f0x334_8;
            uint8_t _pad_0x335[187];
            uint32_t f0x3f0_32;
            uint8_t f0x3f4_8;
            uint8_t _pad_0x3f5[643];
            uint8_t f0x678_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316b30_1) == 1657, "");
struct s_145316c30_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316c30_0) == 55, "");
struct s_145316c30_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[127];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316c30_2) == 149, "");
struct s_145316c30_32 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[151];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316c30_32) == 306, "");

struct s_145316b30_0;
struct s_145316b30_1;
struct s_145316c30_0;
struct s_145316c30_2;

int8_t sub_145316b30(struct s_145316b30_0 *a1, struct s_145316b30_1 *a2);
void sub_145316c30(struct s_145316c30_0 *a1, uint8_t a2, struct s_145316c30_2 *a3);

#ifdef __cplusplus
}
#endif
