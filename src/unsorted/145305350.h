#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145305350_1 s_145305350_0

struct s_145305350_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145305350_0) == 12, "");

struct s_145305350_0;
struct s_145305350_0;

uint64_t sub_145305350(struct s_145305350_0 *a1, struct s_145305350_1 *a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
