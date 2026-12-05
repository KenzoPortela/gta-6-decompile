#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142125850_0 s_1400065c0_32
#define s_142125850_1 s_14069d190_33
#define s_142125850_33 s_14069d190_36
#define s_142125850_34 s_1400955c0_34

struct s_142125850_32 {
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[17];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142125850_32) == 42, "");
#define s_142125850_35 class_14668a800

struct s_1400065c0_32;
struct s_14069d190_33;

void sub_142125850(struct s_142125850_0 *a1, struct s_142125850_1 *a2);

#ifdef __cplusplus
}
#endif
