#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451c3440_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[65];
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c3440_0) == 158, "");

struct s_1451c3440_0;

void sub_1451c3440(struct s_1451c3440_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
