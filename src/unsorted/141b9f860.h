#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b9f860_0 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9f860_0) == 216, "");

struct s_141b9f860_0;

int32_t sub_141b9f860(struct s_141b9f860_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
