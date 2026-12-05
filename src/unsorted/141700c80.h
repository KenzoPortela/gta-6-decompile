#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141700c80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[5];
            uint32_t f0x11_32;
            uint16_t f0x15_16;
            uint8_t f0x17_8;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[47];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[32];
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[64];
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint16_t f0xc8_16;
            uint8_t _pad_0xca[6];
            uint64_t f0xd0_64;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[3];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t f0xf8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad1_0xc8[16];
            uint16_t f0xd8_16;
            uint8_t _pad1_0xda[22];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700c80_0) == 249, "");

struct s_141700c80_0;

int32_t sub_141700c80(struct s_141700c80_0 *a1);

#ifdef __cplusplus
}
#endif
