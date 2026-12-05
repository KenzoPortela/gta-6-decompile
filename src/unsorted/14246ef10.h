#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246ef10_1 s_1401eadd0_0

struct s_14246ef10_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246ef10_0) == 56, "");

struct s_14246ef10_0;
struct s_1401eadd0_0;

void sub_14246ef10(struct s_14246ef10_0 *a1, struct s_14246ef10_1 *a2);

#ifdef __cplusplus
}
#endif
