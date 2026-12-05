#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206b4d0_32 s_140007b80_0
#define s_14206b4d0_33 s_140053760_32

struct s_14206b4d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206b4d0_0) == 40, "");

struct s_14206b4d0_0;

void sub_14206b4d0(struct s_14206b4d0_0 *a1);

#ifdef __cplusplus
}
#endif
