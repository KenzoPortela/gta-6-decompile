#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142118260_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[36];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[40];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[16];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[40];
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142118260_0) == 244, "");
struct s_142118260_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142118260_32) == 90, "");

struct s_142118260_0;

void sub_142118260(struct s_142118260_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
