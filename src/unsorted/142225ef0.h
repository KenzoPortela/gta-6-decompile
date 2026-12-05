#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142225ef0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225ef0_32) == 32, "");
struct s_142225ef0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225ef0_33) == 24, "");
struct s_142225ef0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142225ef0_34) == 24, "");

extern uint64_t g_147127598;

void sub_142225ef0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
