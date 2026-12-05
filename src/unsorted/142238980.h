#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14096b6e0_1 s_1400016d0_33

struct s_142238980_0 {
    uint8_t _pad_0x0[29];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142238980_0) == 88, "");

struct s_1400016d0_33;
struct s_142238980_0;

void sub_142238980(struct s_142238980_0 *a1, struct s_14096b6e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
