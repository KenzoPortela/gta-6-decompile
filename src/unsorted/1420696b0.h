#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420696b0_32 s_14002fc40_0

struct s_1420696b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[740];
    uint8_t f0x2f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420696b0_0) == 757, "");

struct s_1420696b0_0;

uint64_t sub_1420696b0(struct s_1420696b0_0 *a1);

#ifdef __cplusplus
}
#endif
