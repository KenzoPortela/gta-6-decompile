#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7fcf0_0 s_1402c25d0_32
#define s_141f7fcf0_34 s_140602a10_36
#define s_141f7fcf0_32 s_140001550_32
#define s_141f7fcf0_33 s_140001550_33

struct s_141f7fcf0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7fcf0_1) == 24, "");

struct s_1402c25d0_32;
struct s_141f7fcf0_1;

uint128_t sub_141f7fcf0(struct s_141f7fcf0_0 *a1, struct s_141f7fcf0_1 *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
