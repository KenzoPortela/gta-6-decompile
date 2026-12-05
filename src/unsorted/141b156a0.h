#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b156a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[60];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[24];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[76];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b156a0_0) == 120, "");

struct s_141b156a0_0;

void sub_141b156a0(struct s_141b156a0_0 *a1);

#ifdef __cplusplus
}
#endif
