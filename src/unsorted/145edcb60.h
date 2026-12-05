#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145edcb60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145edcb60_0) == 60, "");

struct s_145edcb60_0;

uint128_t sub_145edcb60(struct s_145edcb60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
