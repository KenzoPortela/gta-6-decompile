#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253c5b0_32 s_140001440_32
#define s_14253c5b0_33 s_140007210_32

struct s_14253c5b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c5b0_0) == 24, "");

struct s_14253c5b0_0;

uint64_t sub_14253c5b0(struct s_14253c5b0_0 *a1);

#ifdef __cplusplus
}
#endif
