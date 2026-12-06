#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422a2b90_32 {
    uint8_t _pad_0x0[91920];
    uint64_t f0x16710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a2b90_32) == 91928, "");

uint64_t sub_1422a2b90(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
