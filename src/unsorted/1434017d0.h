#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1434017d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434017d0_0) == 312, "");

struct s_1434017d0_0;

uint64_t sub_1434017d0(struct s_1434017d0_0 *a1);

#ifdef __cplusplus
}
#endif
