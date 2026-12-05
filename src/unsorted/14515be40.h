#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14515be40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515be40_1) == 32, "");
struct s_14515be40_32 {
    uint8_t _pad_0x0[28448];
    uint64_t f0x6f20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515be40_32) == 28456, "");

struct class_14663fb60;
struct s_14515be40_1;

void class_14663fb60__vf3(struct class_14663fb60 *self, struct s_14515be40_1 *a2);

#ifdef __cplusplus
}
#endif
