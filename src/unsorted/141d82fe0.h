#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d82fe0_0 s_140dcbc20_32
#define s_141d82fe0_33 s_140007210_32

struct s_141d82fe0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d82fe0_32) == 56, "");

struct s_140dcbc20_32;

void sub_141d82fe0(struct s_141d82fe0_0 *a1);

#ifdef __cplusplus
}
#endif
