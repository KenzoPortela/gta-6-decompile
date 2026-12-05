#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430a3fe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[502];
    uint8_t f0x1fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a3fe0_0) == 511, "");

struct s_1430a3fe0_0;

float sub_1430a3fe0(struct s_1430a3fe0_0 *a1);

#ifdef __cplusplus
}
#endif
