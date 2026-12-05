#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc2510_3 s_140473000_2
#define s_141dc2510_32 s_140004ce0_1

struct s_141dc2510_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[24];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[32];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[2048];
            uint64_t f0x8a0_64;
            uint64_t f0x8a8_64;
            uint8_t _pad_0x8b0[128];
            uint32_t f0x930_32;
            uint32_t f0x934_32;
            uint64_t f0x938_64;
            uint8_t _pad_0x940[64];
            uint64_t f0x980_64;
            uint64_t f0x988_64;
            uint8_t _pad_0x990[8];
            uint64_t f0x998_64;
            uint64_t f0x9a0_64;
            uint8_t _pad_0x9a8[16];
            uint32_t f0x9b8_32;
            uint32_t f0x9bc_32;
            uint64_t f0x9c0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[40];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[2256];
            uint64_t f0x930_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc2510_0) == 2504, "");

struct s_141dc2510_0;
struct s_140473000_2;

void sub_141dc2510(struct s_141dc2510_0 *a1, void *a2, uint64_t a3, struct s_141dc2510_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
