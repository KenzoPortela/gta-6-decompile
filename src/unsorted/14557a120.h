#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14557a120_0 s_14005feb0_1

struct s_14557a120_32 {
    uint8_t _pad_0x0[311];
    uint8_t f0x137_8;
    uint8_t _pad_0x138[3];
    uint8_t f0x13b_8;
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557a120_32) == 324, "");

struct s_14005feb0_1;

void sub_14557a120(struct s_14557a120_0 *a1);

#ifdef __cplusplus
}
#endif
