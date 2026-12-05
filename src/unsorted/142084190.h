#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142084190_32 s_1400016d0_33
#define s_142084190_0 s_140007b80_0
#define s_142084190_33 s_1402f3050_36
#define s_142084190_35 s_1400ce820_33
#define s_142084190_36 s_140082570_33
#define s_142084190_37 s_140082570_33
#define s_142084190_38 s_14006a130_0

struct s_142084190_34 {
    uint8_t _pad_0x0[564];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1104];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142084190_34) == 1680, "");

struct s_140007b80_0;

int32_t sub_142084190(struct s_142084190_0 *a1);

#ifdef __cplusplus
}
#endif
