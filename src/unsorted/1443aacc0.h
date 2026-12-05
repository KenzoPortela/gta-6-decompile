#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443aacc0_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[81];
            uint64_t f0x71_64;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            union { uint32_t f0x74_32; float f0x74_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443aacc0_3) == 137, "");

struct s_1443aacc0_3;

int8_t sub_1443aacc0(void *a1, int64_t a2, uint64_t a3, struct s_1443aacc0_3 *a4);

#ifdef __cplusplus
}
#endif
