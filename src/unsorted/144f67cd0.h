#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f67cd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint32_t f0x88_32;
            uint16_t f0x8c_16;
            uint16_t f0x8e_16;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[16];
            uint32_t f0xb0_32;
            uint16_t f0xb4_16;
            uint16_t f0xb6_16;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[36];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[12];
            uint8_t f0x104_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[245];
            uint8_t f0xf5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f67cd0_0) == 261, "");

struct s_144f67cd0_0;

int8_t sub_144f67cd0(struct s_144f67cd0_0 *a1);

#ifdef __cplusplus
}
#endif
