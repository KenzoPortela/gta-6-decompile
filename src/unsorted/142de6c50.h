#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142de6c50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142de6c50_0) == 196, "");

struct s_142de6c50_0;

void sub_142de6c50(struct s_142de6c50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
