#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135a9e0_32 s_140001440_34
#define s_14135a9e0_33 s_1401fc5c0_126
#define s_14135a9e0_34 s_140001440_34

struct s_14135a9e0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135a9e0_35) == 16, "");

extern uint64_t g_14ab7f6d0;

float sub_14135a9e0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
