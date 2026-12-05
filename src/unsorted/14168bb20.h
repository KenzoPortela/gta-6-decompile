#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14168bb20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[38];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[12];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[2];
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[2];
            uint16_t f0x8a_16;
            uint8_t _pad_0x8c[12];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[2];
            uint16_t f0xa2_16;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[2];
            uint16_t f0xb2_16;
            uint8_t _pad_0xb4[12];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[2];
            uint16_t f0xca_16;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[2];
            uint16_t f0xda_16;
            uint8_t _pad_0xdc[12];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[2];
            uint16_t f0xf2_16;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[2];
            uint16_t f0x102_16;
            uint8_t _pad_0x104[36];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[2];
            uint16_t f0x132_16;
            uint8_t _pad_0x134[28];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[2];
            uint16_t f0x15a_16;
            uint8_t _pad_0x15c[36];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[2];
            uint16_t f0x18a_16;
            uint8_t _pad_0x18c[28];
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[2];
            uint16_t f0x1b2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[98];
            uint16_t f0x62_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bb20_0) == 436, "");

struct s_14168bb20_0;

extern const v256_t g_14616af80;

struct s_14168bb20_0 *sub_14168bb20(struct s_14168bb20_0 *a1);

#ifdef __cplusplus
}
#endif
