#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fedcd0_0 s_1400016d0_33
#define s_141fedcd0_33 s_140014c20_0
#define s_141fedcd0_34 s_140014c20_0

struct s_141fedcd0_32 {
    uint8_t _pad_0x0[9856];
    uint64_t f0x2680_64;
    uint8_t _pad_0x2688[320];
    uint64_t f0x27c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fedcd0_32) == 10192, "");

struct s_1400016d0_33;

int8_t sub_141fedcd0(struct s_141fedcd0_0 *a1);

#ifdef __cplusplus
}
#endif
