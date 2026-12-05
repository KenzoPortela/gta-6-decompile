#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa19c0_0 s_140007b80_0
#define s_144aa19c0_32 s_1400095a0_32

struct s_144aa19c0_33 {
    uint8_t _pad_0x0[340];
    uint64_t f0x154_64;
    union { uint32_t f0x15c_32; float f0x15c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa19c0_33) == 352, "");

struct s_140007b80_0;

void sub_144aa19c0(struct s_144aa19c0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
