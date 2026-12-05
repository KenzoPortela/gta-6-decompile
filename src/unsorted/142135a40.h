#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142135a40_1 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[192];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[20];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142135a40_1) == 288, "");

struct s_142135a40_1;

__regs_t sub_142135a40(void *a1, struct s_142135a40_1 *a2);

#ifdef __cplusplus
}
#endif
