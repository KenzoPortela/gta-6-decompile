#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454cac50_32 s_14033a030_0
#define s_1454cac50_33 s_140cb2520_33

struct s_1454cac50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[760];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[672];
    uint32_t f0x5a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cac50_0) == 1452, "");

struct s_1454cac50_0;

uint64_t sub_1454cac50(struct s_1454cac50_0 *a1);

#ifdef __cplusplus
}
#endif
