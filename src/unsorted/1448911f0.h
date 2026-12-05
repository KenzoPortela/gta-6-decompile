#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448911f0_0 {
    uint8_t _pad_0x0[1312];
    uint32_t f0x520_32;
    uint32_t f0x524_32;
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448911f0_0) == 1328, "");

struct s_1448911f0_0;

void *sub_1448911f0(struct s_1448911f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
