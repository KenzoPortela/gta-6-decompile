#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b702c0_1 s_1400016d0_33
#define s_141b702c0_0 s_140014c20_0
#define s_141b702c0_33 s_1400d0d50_35
#define s_141b702c0_34 s_140574d80_33

struct s_141b702c0_32 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[883];
    union { uint32_t f0x5a8_32; float f0x5a8_f32; };
    uint8_t _pad_0x5ac[892];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b702c0_32) == 2352, "");

struct s_140014c20_0;
struct s_1400016d0_33;

uint128_t sub_141b702c0(struct s_141b702c0_0 *a1, struct s_141b702c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
