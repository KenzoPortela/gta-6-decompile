#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ada9f0_33 s_140001830_35

struct s_141ada9f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ada9f0_32) == 36, "");

void sub_141ada9f0(void *a1);
void sub_141adaa90(uint64_t a1, uint32_t a2, uint128_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
