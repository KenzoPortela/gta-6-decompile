#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455cd9b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cd9b0_0) == 60, "");

struct s_1455cd9b0_0;

void sub_1455cd9b0(struct s_1455cd9b0_0 *a1);

#ifdef __cplusplus
}
#endif
