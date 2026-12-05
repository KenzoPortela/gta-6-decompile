#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b8ad0_0 s_14046d820_33

struct s_1412b8ad0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8ad0_32) == 40, "");

struct s_14046d820_33;

uint64_t sub_1412b8ad0(struct s_1412b8ad0_0 *a1);

#ifdef __cplusplus
}
#endif
