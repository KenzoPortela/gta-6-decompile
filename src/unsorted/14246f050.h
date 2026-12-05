#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246f090_32 s_1400b2010_0
#define s_14246f090_34 s_140194750_34
#define s_14246f090_33 s_1401a30f0_1

struct s_14246f090_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[389];
    uint8_t f0x1d5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246f090_0) == 470, "");

struct s_14246f090_0;

void sub_14246f050(void *a1);
void sub_14246f090(struct s_14246f090_0 *a1);

#ifdef __cplusplus
}
#endif
