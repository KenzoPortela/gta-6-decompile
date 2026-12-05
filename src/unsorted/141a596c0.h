#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a596c0_0 s_1400016d0_33
#define s_141a596c0_33 s_140244da0_34

struct s_141a596c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a596c0_32) == 40, "");

struct s_1400016d0_33;

void *sub_141a596c0(struct s_141a596c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
