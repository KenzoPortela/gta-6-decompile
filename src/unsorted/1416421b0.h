#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416421c0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416421c0_0) == 88, "");

struct s_1416421c0_0;

void sub_1416421b0(uint64_t a1, struct s_1416421c0_0 *a2);
struct s_1416421c0_0 *sub_1416421c0(struct s_1416421c0_0 *a1);

#ifdef __cplusplus
}
#endif
