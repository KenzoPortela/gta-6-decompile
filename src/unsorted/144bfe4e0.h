#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bfe530_33 s_140001830_35

struct s_144bfe530_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bfe530_32) == 28, "");

void sub_144bfe4e0(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4);
void sub_144bfe530(void *a1);

#ifdef __cplusplus
}
#endif
