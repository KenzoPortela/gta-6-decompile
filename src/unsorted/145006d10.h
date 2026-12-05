#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145006d10_32 s_140001440_33
#define s_145006d10_34 s_1401bd830_32
#define s_145006d10_35 s_1401f6e60_49
#define s_145006d10_36 s_14005bce0_43
#define s_145006d10_37 s_14005bce0_43

struct s_145006d10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145006d10_0) == 53, "");
#define s_145006d10_33 class_14653e240

struct s_145006d10_0;

void sub_145006d10(struct s_145006d10_0 *a1);

#ifdef __cplusplus
}
#endif
