#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422ea210_0 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ea210_0) == 296, "");

struct s_1422ea210_0;

void sub_1422ea210(struct s_1422ea210_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
