#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422a2020_32 {
    uint8_t _pad_0x0[2716];
    uint32_t f0xa9c_32;
    uint64_t f0xaa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a2020_32) == 2728, "");

int32_t sub_1422a2020(void *a1);

#ifdef __cplusplus
}
#endif
