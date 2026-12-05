#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456f57d0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f57d0_0) == 124, "");

struct s_1456f57d0_0;

uint128_t sub_1456f57d0(struct s_1456f57d0_0 *a1);

#ifdef __cplusplus
}
#endif
