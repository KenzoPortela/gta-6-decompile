#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a1790_32 s_14000bb80_33
#define s_1420a1790_34 s_1401808c0_33

struct s_1420a1790_33 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1790_33) == 104, "");

uint128_t sub_1420a1790(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
