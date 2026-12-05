#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14154b810_0 {
    uint8_t _pad_0x0[3876];
    uint32_t f0xf24_32;
    uint64_t f0xf28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b810_0) == 3888, "");

struct class_146308290;
struct s_14154b810_0;

void sub_14154b810(struct s_14154b810_0 *a1, struct class_146308290 *a2);

#ifdef __cplusplus
}
#endif
