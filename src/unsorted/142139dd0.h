#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142139dd0_0 s_1400fe9c0_0

struct s_142139dd0_32 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[412];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142139dd0_32) == 480, "");

struct s_1400fe9c0_0;

void sub_142139dd0(struct s_142139dd0_0 *a1);

#ifdef __cplusplus
}
#endif
