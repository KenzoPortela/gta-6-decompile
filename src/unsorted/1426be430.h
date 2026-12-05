#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426be430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[40];
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[2];
            uint8_t f0x8f_8;
            uint8_t _pad_0x90[2];
            uint8_t f0x92_8;
            uint8_t _pad_0x93[1];
            uint8_t f0x94_8;
            uint8_t _pad_0x95[59];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[43];
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint8_t f0x118_8;
            uint8_t f0x119_8;
            uint8_t f0x11a_8;
            uint8_t _pad_0x11b[1];
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint8_t f0x12c_8;
            uint8_t f0x12d_8;
            uint8_t _pad_0x12e[2];
            uint32_t f0x130_32;
            uint8_t f0x134_8;
            uint8_t _pad_0x135[31];
            uint8_t f0x154_8;
            uint8_t f0x155_8;
            uint8_t f0x156_8;
            uint8_t _pad_0x157[33];
            uint64_t f0x178_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[220];
            uint64_t f0xdc_64;
            uint8_t _pad1_0xe4[56];
            uint64_t f0x11c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426be430_0) == 384, "");

struct s_1426be430_0;

void sub_1426be430(struct s_1426be430_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
