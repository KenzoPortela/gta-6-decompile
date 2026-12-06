#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496fb10_33 s_140001830_35

struct s_14496fb10_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496fb10_32) == 36, "");

uint64_t sub_14496fac0(uint64_t a1, uint8_t a2, void *a3, float a4);
uint64_t sub_14496fb10(void *a1);

#ifdef __cplusplus
}
#endif
