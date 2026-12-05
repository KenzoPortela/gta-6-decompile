#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456c1c30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[220];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[36];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint32_t f0x128_32;
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[35];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[100];
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[100];
            uint32_t f0x228_32;
            uint8_t _pad_0x22c[12];
            uint64_t f0x238_64;
            uint16_t f0x240_16;
            uint16_t f0x242_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c1c30_0) == 580, "");

struct class_1461ffe40;

void sub_1456c1c30(struct class_1461ffe40 *a1);

#ifdef __cplusplus
}
#endif
