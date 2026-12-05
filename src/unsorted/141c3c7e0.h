#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c3c7e0_0 s_14081c390_0
#define s_141c3c7e0_33 s_14121c9b0_33

struct s_141c3c7e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3c7e0_32) == 1096, "");

struct s_14081c390_0;

void sub_141c3c7e0(struct s_141c3c7e0_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
