#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f68ed0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f68ed0_0) == 17, "");

struct s_141f68ed0_0;

extern const uint8_t g_14615a1e0[];
extern uint32_t g_14a943770;

int32_t sub_141f68ed0(struct s_141f68ed0_0 *a1);

#ifdef __cplusplus
}
#endif
