#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415ca5f0_32 s_1400095a0_32
#define s_1415ca5f0_33 s_14003aff0_32
#define s_1415ca5f0_34 s_1402956d0_34
#define s_1415ca5f0_35 s_1400095a0_32
#define s_1415ca5f0_36 s_1402956d0_34
#define s_14522cfc0_0 s_1400016d0_33

struct s_1415ca5f0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[36];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca5f0_2) == 100, "");

struct s_1415ca5f0_2;
struct s_1400016d0_33;

uint128_t sub_1415ca5f0(void *a1, struct s_14522cfc0_0 *a2, struct s_1415ca5f0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
