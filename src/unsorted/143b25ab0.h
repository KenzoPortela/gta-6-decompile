#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b25ab0_32 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[276];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b25ab0_32) == 636, "");

void sub_143b25ab0(void);

#ifdef __cplusplus
}
#endif
