#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a8c1f0_32 s_14036b6e0_35
#define s_145a8c1f0_33 s_14036b6e0_35

struct s_145a8c1f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint16_t f0x6c_16;
            uint16_t f0x6e_16;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint16_t f0x7c_16;
            uint16_t f0x7e_16;
            uint16_t f0x80_16;
            uint16_t f0x82_16;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint16_t f0x8a_16;
            uint16_t f0x8c_16;
            uint16_t f0x8e_16;
            uint16_t f0x90_16;
            uint16_t f0x92_16;
            uint16_t f0x94_16;
            uint16_t f0x96_16;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint16_t f0x9c_16;
            uint16_t f0x9e_16;
            uint16_t f0xa0_16;
            uint16_t f0xa2_16;
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[2];
            uint16_t f0xa8_16;
            uint16_t f0xaa_16;
            uint16_t f0xac_16;
            uint16_t f0xae_16;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[16];
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[32];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[8];
            uint16_t f0x108_16;
            uint8_t f0x10a_8;
            uint32_t f0x10b_32;
            uint8_t f0x10f_8;
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint16_t f0x11c_16;
            uint8_t f0x11e_8;
            uint32_t f0x11f_32;
            uint16_t f0x123_16;
            uint8_t f0x125_8;
            uint8_t _pad_0x126[2];
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint32_t f0xac_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8c1f0_0) == 304, "");

struct s_145a8c1f0_0;

extern const uint8_t g_1463def98[];

void sub_145a8c1f0(struct s_145a8c1f0_0 *a1, uint64_t a2);
float sub_145a8c820(uint32_t a1);

#ifdef __cplusplus
}
#endif
