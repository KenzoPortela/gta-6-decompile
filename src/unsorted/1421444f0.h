#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421444f0_0 s_140001440_32

struct s_1421444f0_32 {
    uint8_t _pad_0x0[872];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[11];
    union { uint32_t f0x374_32; float f0x374_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421444f0_32) == 888, "");

struct s_140001440_32;

void sub_1421444f0(struct s_1421444f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
