#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14208d590_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[124];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208d590_0) == 289, "");

struct s_14208d590_0;

void sub_14208d590(struct s_14208d590_0 *a1);

#ifdef __cplusplus
}
#endif
