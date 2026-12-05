#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422234e0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422234e0_0) == 88, "");
struct s_1422234e0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422234e0_1) == 56, "");

struct s_1422234e0_0;
struct s_1422234e0_1;

void sub_1422234e0(struct s_1422234e0_0 *a1, struct s_1422234e0_1 *a2);

#ifdef __cplusplus
}
#endif
