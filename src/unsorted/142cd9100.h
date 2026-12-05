#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd9100_32 s_140004ce0_1
#define s_142cd9100_33 s_140002320_36

struct s_142cd9100_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd9100_0) == 16, "");

struct s_142cd9100_0;

void sub_142cd9100(struct s_142cd9100_0 *a1);

#ifdef __cplusplus
}
#endif
