#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ace30_34 s_140001830_35
#define s_1422ace30_35 s_140150ab0_32
#define s_1422ace30_36 s_140150ab0_32
#define s_1422ace30_37 s_140014c60_34

struct s_1422ace30_0 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[420];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[232];
    uint64_t f0x4e0_64;
    uint64_t f0x4e8_64;
    uint64_t f0x4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ace30_0) == 1272, "");
struct s_1422ace30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ace30_32) == 32, "");
struct s_1422ace30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ace30_33) == 41, "");
struct s_1422ace30_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ace30_38) == 24, "");
struct s_1422ace30_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ace30_39) == 16, "");

struct s_1422ace30_0;

struct s_1422ace30_0 *sub_1422ace30(struct s_1422ace30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
