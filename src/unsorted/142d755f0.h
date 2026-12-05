#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450caf90_0 s_1400016d0_33

struct s_142d755f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d755f0_0) == 24, "");

struct s_142d755f0_0;
struct s_1400016d0_33;

void sub_142d755f0(struct s_142d755f0_0 *a1, struct s_1450caf90_0 *a2);

#ifdef __cplusplus
}
#endif
