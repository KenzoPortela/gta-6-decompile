#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145361ab0_0 s_14033a450_0
#define s_145361ab0_1 s_1400044d0_32

struct s_145361ab0_32 {
    uint8_t _pad_0x0[1312];
    union { uint32_t f0x520_32; float f0x520_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145361ab0_32) == 1316, "");

struct s_14033a450_0;
struct s_1400044d0_32;

extern const uint8_t g_1465260c0[];

void sub_145361ab0(struct s_145361ab0_0 *a1, struct s_145361ab0_1 *a2, float a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
