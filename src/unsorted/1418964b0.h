#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141896530_33 s_14020ed90_0

struct s_141896530_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896530_0) == 40, "");
struct s_141896530_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[2];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896530_32) == 72, "");

struct s_141896530_0;

uint64_t sub_1418964b0(void *a1);
uint64_t sub_141896530(struct s_141896530_0 *a1);

#ifdef __cplusplus
}
#endif
