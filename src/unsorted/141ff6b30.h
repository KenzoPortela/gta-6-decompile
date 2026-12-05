#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff6b30_32 s_1400016d0_33
#define s_141ff6b30_34 s_14119ddf0_33

struct s_141ff6b30_33 {
    uint8_t _pad_0x0[64248];
    uint8_t f0xfaf8_8;
    uint8_t _pad_0xfaf9[75];
    uint32_t f0xfb44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff6b30_33) == 64328, "");
#define s_141ff6b30_0 class_1463cac30

struct class_1463cac30;

void sub_141ff6b30(struct class_1463cac30 *a1);

#ifdef __cplusplus
}
#endif
