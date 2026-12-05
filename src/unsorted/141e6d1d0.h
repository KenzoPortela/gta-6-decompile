#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e6d1d0_32 s_140001440_34
#define s_141e6d1d0_34 s_1400019e0_34
#define s_141e6d1d0_35 s_1400095a0_32
#define s_141e6d1d0_36 s_140007210_32
#define s_141e6d1d0_37 s_1400019e0_34
#define s_141e6d1d0_38 s_140127da0_36

struct s_141e6d1d0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[20];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[72];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6d1d0_1) == 149, "");
struct s_141e6d1d0_33 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6d1d0_33) == 112, "");

struct s_141e6d1d0_1;

void sub_141e6d1d0(uint32_t a1, struct s_141e6d1d0_1 *a2);

#ifdef __cplusplus
}
#endif
