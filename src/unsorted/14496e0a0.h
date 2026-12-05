#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496e270_0 s_140095400_0
#define s_14496e270_33 s_140026960_0

struct s_14496e270_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496e270_32) == 24, "");

struct s_140095400_0;

uint128_t sub_14496e0a0(void *a1, void *a2);
void sub_14496e270(struct s_14496e270_0 *a1);

#ifdef __cplusplus
}
#endif
