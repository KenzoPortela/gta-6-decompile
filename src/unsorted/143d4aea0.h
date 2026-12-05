#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4aea0_0 s_1400016d0_33

struct s_143d4aea0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[212];
    uint64_t f0xf0_64;
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4aea0_1) == 252, "");

struct s_1400016d0_33;
struct s_143d4aea0_1;

void sub_143d4aea0(struct s_143d4aea0_0 *a1, struct s_143d4aea0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
