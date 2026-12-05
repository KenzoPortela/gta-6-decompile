#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559a040_33 s_144e99940_1
#define s_14559a040_34 s_14005b720_0

struct s_14559a040_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a040_2) == 48, "");
struct s_14559a040_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559a040_32) == 64, "");

struct s_14559a040_2;

void sub_14559a040(uint64_t a1, uint64_t a2, struct s_14559a040_2 *a3);

#ifdef __cplusplus
}
#endif
