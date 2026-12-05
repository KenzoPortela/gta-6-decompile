#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443bf7c0_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bf7c0_1) == 12, "");

struct s_1443bf7c0_1;

extern const uint8_t g_14674bf90[];

__regs_t sub_1443bf7c0(uint32_t a1, struct s_1443bf7c0_1 *a2);

#ifdef __cplusplus
}
#endif
