#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f6da0_32 s_1402ca950_32
#define s_1420f6da0_33 s_140014250_32
#define s_1420f6da0_34 s_140001550_33
#define s_1420f6da0_36 s_1400065c0_32

struct s_1420f6da0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f6da0_35) == 20, "");

uint128_t sub_1420f6da0(uint32_t a1);

#ifdef __cplusplus
}
#endif
