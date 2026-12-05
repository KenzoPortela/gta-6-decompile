#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452da260_0 s_1400016d0_33

struct s_143cdcef0_32 {
    uint8_t _pad_0x0[5636];
    union { uint32_t f0x1604_32; float f0x1604_f32; };
    union { uint32_t f0x1608_32; float f0x1608_f32; };
    uint8_t _pad_0x160c[468];
    union { uint32_t f0x17e0_32; float f0x17e0_f32; };
    union { uint32_t f0x17e4_32; float f0x17e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdcef0_32) == 6120, "");

struct s_1400016d0_33;

uint64_t sub_143cdcef0(struct s_1452da260_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
