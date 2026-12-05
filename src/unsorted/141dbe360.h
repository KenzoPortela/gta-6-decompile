#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dbe360_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[2];
            uint16_t f0x36_16;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[12];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[12];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[28];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint8_t f0xc0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbe360_0) == 193, "");

struct s_141dbe360_0;

void sub_141dbe360(struct s_141dbe360_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
