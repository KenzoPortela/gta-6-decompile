#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142109b80_32 s_1400016d0_33
#define s_142109b80_34 s_140423560_37
#define s_142109b80_35 s_1401ee7c0_32
#define s_142109b80_36 s_140003c30_33

struct s_142109b80_33 {
    uint8_t _pad_0x0[5552];
    uint32_t f0x15b0_32;
    uint8_t _pad_0x15b4[32];
    uint32_t f0x15d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142109b80_33) == 5592, "");
#define s_142109b80_0 class_14665a4f0

struct class_14665a4f0;

void sub_142109b80(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
