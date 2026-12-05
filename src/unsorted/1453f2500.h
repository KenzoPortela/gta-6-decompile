#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453f2500_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f2500_0) == 68, "");

struct s_1453f2500_0;

extern uint8_t g_14aabc4c0[];

void sub_1453f2500(struct s_1453f2500_0 *a1);

#ifdef __cplusplus
}
#endif
