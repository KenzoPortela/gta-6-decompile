#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d98b60_32 s_140001440_32

struct s_142d98b60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d98b60_0) == 16, "");

struct s_142d98b60_0;

void sub_142d98b60(struct s_142d98b60_0 *a1);

#ifdef __cplusplus
}
#endif
