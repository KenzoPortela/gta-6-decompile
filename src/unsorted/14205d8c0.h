#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205d8c0_0 s_140007210_32
#define s_14205d8c0_32 s_140003c30_33

struct s_14205d8c0_33 {
    uint8_t _pad_0x0[1672];
    union { uint32_t f0x688_32; float f0x688_f32; };
    uint8_t _pad_0x68c[348];
    uint8_t f0x7e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205d8c0_33) == 2025, "");

struct s_140007210_32;

uint64_t sub_14205d8c0(struct s_14205d8c0_0 *a1);

#ifdef __cplusplus
}
#endif
