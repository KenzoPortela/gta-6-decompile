#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451405f0_0 {
    uint8_t _pad_0x0[1432];
    uint8_t f0x598_8;
    uint8_t _pad_0x599[11];
    uint32_t f0x5a4_32;
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451405f0_0) == 1456, "");

struct s_1451405f0_0;

void *sub_1451405f0(struct s_1451405f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
