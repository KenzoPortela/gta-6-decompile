#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14172d6b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172d6b0_0) == 147, "");

struct s_14172d6b0_0;

int32_t sub_14172d6a0(struct s_14172d6b0_0 *a1);
int32_t sub_14172d6b0(struct s_14172d6b0_0 *a1);

#ifdef __cplusplus
}
#endif
