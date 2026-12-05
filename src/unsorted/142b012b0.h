#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b012b0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b012b0_0) == 56, "");

struct s_142b012b0_0;

int32_t sub_142b012b0(struct s_142b012b0_0 *a1);

#ifdef __cplusplus
}
#endif
