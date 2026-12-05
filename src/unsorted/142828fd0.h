#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142828fd0_0 {
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142828fd0_0) == 4, "");

struct s_142828fd0_0;

void sub_142828fd0(struct s_142828fd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
