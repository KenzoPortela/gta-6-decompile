#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd51b0_32 s_14005bce0_47

struct s_141bd51b0_0 {
    uint8_t _pad_0x0[34848];
    uint16_t f0x8820_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd51b0_0) == 34850, "");

struct s_141bd51b0_0;

void *sub_141bd51b0(struct s_141bd51b0_0 *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
