#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145803c00_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145803c00_0) == 24, "");

struct s_145803c00_0;

void sub_145803c00(struct s_145803c00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
