#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c33280_0 s_1400016d0_33
#define s_141c33280_32 s_140231120_60
#define s_141c33280_33 s_14021f5d0_32
#define s_141c33280_35 s_140003340_34
#define s_141c33280_36 s_1400095e0_32
#define s_141c33280_37 s_1401a3360_32

struct s_141c33280_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c33280_34) == 24, "");

struct s_1400016d0_33;

void sub_141c33280(struct s_141c33280_0 *a1);

#ifdef __cplusplus
}
#endif
