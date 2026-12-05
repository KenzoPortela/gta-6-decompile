#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d5dfc0_1 s_1408bb260_37

struct s_142d5dfc0_0 {
    uint8_t _pad_0x0[1744];
    uint32_t f0x6d0_32;
    uint32_t f0x6d4_32;
    uint8_t _pad_0x6d8[64];
    uint32_t f0x718_32;
    uint32_t f0x71c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d5dfc0_0) == 1824, "");

struct s_142d5dfc0_0;
struct s_1408bb260_37;

void sub_142d5dfc0(struct s_142d5dfc0_0 *a1, struct s_142d5dfc0_1 *a2);

#ifdef __cplusplus
}
#endif
