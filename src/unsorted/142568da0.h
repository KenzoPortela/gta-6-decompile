#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142568da0_32 s_1401338a0_32
#define s_142568da0_34 s_142568da0_33
#define s_142568da0_35 s_140001830_35
#define s_142568da0_36 s_140001830_35

struct s_142568da0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142568da0_33) == 330, "");

int8_t sub_142568da0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
