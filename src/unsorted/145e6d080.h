#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6d080_33 s_1400016d0_33
#define s_145e6d080_34 s_1400016d0_33
#define s_145e6d080_32 s_140001440_34
#define s_145e6d080_36 s_1409073a0_32
#define s_145e6d080_37 s_1400cbc00_34

struct s_145e6d080_35 {
    uint8_t _pad_0x0[576];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[84];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6d080_35) == 672, "");
#define s_145e6d080_0 class_146669180

struct class_146669180;

int32_t sub_145e6d080(struct class_146669180 *a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
