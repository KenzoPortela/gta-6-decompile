#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142108010_32 s_1400016d0_33
#define s_142108010_33 s_1400016d0_33
#define s_142108010_34 s_14060e130_33
#define s_142108010_35 s_140613020_32

struct s_142108010_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[392];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[76];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[2199];
    uint8_t f0xa88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142108010_0) == 2697, "");

struct s_142108010_0;

int8_t sub_142108010(struct s_142108010_0 *a1);

#ifdef __cplusplus
}
#endif
