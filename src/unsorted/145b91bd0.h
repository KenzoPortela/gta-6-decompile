#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b91bd0_0 s_140007210_32
#define s_145b91bd0_16 s_1401774e0_33
#define s_145b91bd0_32 s_140001440_32
#define s_145b91bd0_34 s_1401774e0_33

struct s_145b91bd0_33 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b91bd0_33) == 456, "");

struct s_140007210_32;

void sub_145b91bd0(struct s_145b91bd0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
