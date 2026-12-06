#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383a0f0_32 s_140001440_32

struct s_14383a0f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a0f0_0) == 56, "");

struct s_14383a0f0_0;

uint64_t sub_14383a0f0(struct s_14383a0f0_0 *a1);

#ifdef __cplusplus
}
#endif
