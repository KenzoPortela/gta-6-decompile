#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145488b40_32 s_14006fd70_32
#define s_145488b40_33 s_1400095a0_32

struct s_145488b40_0 {
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64;
    uint8_t _pad_0xb08[20];
    uint16_t f0xb1c_16;
    uint16_t f0xb1e_16;
    uint32_t f0xb20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145488b40_0) == 2852, "");

struct s_145488b40_0;

void sub_145488b40(struct s_145488b40_0 *a1, void *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
