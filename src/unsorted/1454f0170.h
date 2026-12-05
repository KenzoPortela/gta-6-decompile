#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454f0170_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12368];
    uint32_t f0x3068_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f0170_0) == 12396, "");

struct s_141072730_2;
struct s_1454f0170_0;

int32_t sub_1454f0170(struct s_1454f0170_0 *a1, struct s_141072730_2 *a2);

#ifdef __cplusplus
}
#endif
