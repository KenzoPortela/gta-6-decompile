#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c47e00_0 s_141416e10_0
#define s_141c47e00_1 s_141c47ae0_1
#define s_141c47ae0_33 s_141c47ae0_32
#define s_141c47e00_32 s_141c47ae0_35
#define s_141c47e00_33 s_141c47ae0_32
#define s_141c47e00_34 s_141c47ae0_32

struct s_141c47ae0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[148];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[12];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[35];
            uint8_t f0xe8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[179];
            uint8_t f0xb3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47ae0_1) == 233, "");
struct s_141c47ae0_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47ae0_32) == 257, "");
struct s_141c47ae0_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[80];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[2044];
    uint8_t f0x9a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47ae0_34) == 2473, "");
struct s_141c47ae0_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[80];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[2044];
    uint8_t f0x9a8_8;
    uint8_t f0x9a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47ae0_35) == 2474, "");
#define s_141c47ae0_0 class_14665cbc0

struct class_14665cbc0;
struct s_141c47ae0_1;
struct s_141c47ae0_1;

void sub_141c47ae0(struct class_14665cbc0 *a1, struct s_141c47ae0_1 *a2);
void sub_141c47e00(struct class_14665cbc0 *a1, struct s_141c47e00_1 *a2);

#ifdef __cplusplus
}
#endif
