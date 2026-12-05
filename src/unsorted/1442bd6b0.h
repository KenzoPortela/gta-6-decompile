#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442bd6b0_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bd6b0_1) == 120, "");

struct s_1442bd6b0_1;

void sub_1442bd6b0(uint64_t a1, struct s_1442bd6b0_1 *a2);

#ifdef __cplusplus
}
#endif
