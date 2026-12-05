#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14420eea0_0 {
    uint8_t _pad_0x0[2604];
    uint32_t f0xa2c_32;
    uint32_t f0xa30_32;
    uint8_t _pad_0xa34[88];
    uint32_t f0xa8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420eea0_0) == 2704, "");

struct s_14420eea0_0;

void sub_14420eea0(struct s_14420eea0_0 *a1, float a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
