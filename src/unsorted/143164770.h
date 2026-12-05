#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143164770_32 s_14023cbc0_0

struct s_143164770_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143164770_33) == 140, "");

void sub_143164770(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
