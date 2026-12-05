#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142847290_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142847290_0) == 242, "");

struct s_142847290_0;

void sub_142847290(struct s_142847290_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
