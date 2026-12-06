#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202bf10_32 s_1400016d0_33
#define s_14202bf10_0 s_140280e60_34
#define s_14202bf10_33 s_14202bf10_16

struct s_14202bf10_16 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[22];
    uint16_t f0x76_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202bf10_16) == 120, "");

struct s_140280e60_34;

void sub_14202bf10(struct s_14202bf10_0 *a1);

#ifdef __cplusplus
}
#endif
