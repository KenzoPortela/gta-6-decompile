#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141aeb1c0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[14];
            union { uint64_t f0x10_64; double f0x10_f64; };
            union { uint64_t f0x18_64; double f0x18_f64; };
            union { uint64_t f0x20_64; double f0x20_f64; };
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[1];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
            uint8_t _pad1_0x2a[2];
            uint64_t f0x2c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeb1c0_0) == 72, "");

struct s_141aeb1c0_0;

void *sub_141aeb1c0(struct s_141aeb1c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
