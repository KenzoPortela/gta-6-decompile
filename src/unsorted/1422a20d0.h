#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422a20d0_32 {
    uint8_t _pad_0x0[2932];
    uint32_t f0xb74_32;
    uint64_t f0xb78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a20d0_32) == 2944, "");

int32_t sub_1422a20d0(void *a1);

#ifdef __cplusplus
}
#endif
