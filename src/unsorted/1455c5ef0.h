#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c5ef0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[72];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5ef0_0) == 108, "");

struct s_1455c5ef0_0;

float sub_1455c5ef0(struct s_1455c5ef0_0 *a1);

#ifdef __cplusplus
}
#endif
