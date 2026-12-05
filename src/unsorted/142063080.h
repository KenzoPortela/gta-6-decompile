#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142063080_32 s_1400016d0_33
#define s_142063080_0 s_140632300_0

struct s_142063080_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142063080_33) == 4256, "");
struct s_142063080_34 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[220];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142063080_34) == 620, "");
#define s_142063080_35 class_1466d57e0

struct class_146517f10;

int8_t sub_142063080(struct class_146517f10 *a1);

#ifdef __cplusplus
}
#endif
