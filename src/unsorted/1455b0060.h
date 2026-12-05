#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b0060_1 s_141123210_0

struct s_1455b0060_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b0060_0) == 64, "");

struct s_1455b0060_0;
struct s_141123210_0;

uint128_t sub_1455b0060(struct s_1455b0060_0 *a1, struct s_1455b0060_1 *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
