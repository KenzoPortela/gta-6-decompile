#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14238f4a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238f4a0_0) == 73, "");

struct s_14238f4a0_0;

void sub_14238f4a0(struct s_14238f4a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
