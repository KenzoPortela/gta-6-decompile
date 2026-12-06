#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422a22d0_32 {
    uint8_t _pad_0x0[3364];
    uint32_t f0xd24_32;
    uint64_t f0xd28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a22d0_32) == 3376, "");

int32_t sub_1422a22d0(void *a1);

#ifdef __cplusplus
}
#endif
