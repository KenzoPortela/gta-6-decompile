#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1438bfe50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[296];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438bfe50_0) == 321, "");

struct s_1438bfe50_0;

int8_t sub_1438bfe50(struct s_1438bfe50_0 *a1);

#ifdef __cplusplus
}
#endif
