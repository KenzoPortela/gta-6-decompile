#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c5db0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5db0_0) == 236, "");

struct s_1455c5db0_0;

void sub_1455c5db0(struct s_1455c5db0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
