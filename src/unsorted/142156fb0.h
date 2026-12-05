#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142156fb0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156fb0_0) == 168, "");
struct s_142156fb0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[103];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[559];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156fb0_32) == 776, "");
struct s_142156fb0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[31];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156fb0_33) == 104, "");
#define s_142156fb0_34 class_14663d2d0

struct s_142156fb0_0;

void sub_142156fb0(struct s_142156fb0_0 *a1);

#ifdef __cplusplus
}
#endif
