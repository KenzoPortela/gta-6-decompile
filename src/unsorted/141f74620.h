#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f74620_32 s_140032130_34

struct s_141f74620_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    union { uint64_t f0x70_64; double f0x70_f64; };
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f74620_0) == 128, "");

struct s_141f74620_0;

uint128_t sub_141f74620(struct s_141f74620_0 *a1);

#ifdef __cplusplus
}
#endif
