#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145617350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[15];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[15];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[15];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[15];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[15];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[24];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[24];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[24];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[24];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145617350_0) == 192, "");

struct s_145617350_0;

void sub_145617350(struct s_145617350_0 *a1);

#ifdef __cplusplus
}
#endif
