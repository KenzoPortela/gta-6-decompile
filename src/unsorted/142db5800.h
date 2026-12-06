#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142db5800_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db5800_0) == 24, "");

struct s_142db5800_0;

uint64_t sub_142db5800(struct s_142db5800_0 *a1);

#ifdef __cplusplus
}
#endif
