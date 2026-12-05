#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302dc0_1 s_1400016d0_33

struct s_141fe4b00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[20];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[8];
            uint64_t f0xa4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[90];
            uint16_t f0x5a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4b00_0) == 172, "");
struct s_141fe4b00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4b00_32) == 108, "");

struct s_141fe4b00_0;
struct s_1400016d0_33;

void sub_141fe4b00(struct s_141fe4b00_0 *a1, struct s_145302dc0_1 *a2);

#ifdef __cplusplus
}
#endif
