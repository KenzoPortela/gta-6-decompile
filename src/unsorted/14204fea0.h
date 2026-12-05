#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14204fea0_0 {
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204fea0_0) == 1012, "");

struct s_14204fea0_0;

void sub_14204fea0(struct s_14204fea0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
