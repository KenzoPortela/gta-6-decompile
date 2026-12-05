#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144488cb0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[346];
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint8_t f0x198_8;
            uint8_t _pad_0x199[3];
            uint32_t f0x19c_32;
            uint16_t f0x1a0_16;
            uint8_t _pad_0x1a2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[384];
            uint32_t f0x1a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144488cb0_1) == 420, "");

struct s_144488cb0_1;

extern const uint8_t g_1467685bc[];

uint64_t sub_144488cb0(uint64_t a1, struct s_144488cb0_1 *a2);

#ifdef __cplusplus
}
#endif
