#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420929d0_32 s_140003340_34
#define s_1420929d0_33 s_1420929d0_16

struct s_1420929d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420929d0_0) == 48, "");
struct s_1420929d0_16 {
    uint8_t _pad_0x0[420];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420929d0_16) == 428, "");

struct s_1420929d0_0;

void sub_1420929d0(struct s_1420929d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
