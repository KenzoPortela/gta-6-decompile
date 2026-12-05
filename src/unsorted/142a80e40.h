#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a80e40_1 {
    uint8_t _pad_0x0[4904];
    uint64_t f0x1328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80e40_1) == 4912, "");

struct s_142a80e40_1;

void sub_142a80e40(uint64_t a1, struct s_142a80e40_1 *a2);

#ifdef __cplusplus
}
#endif
