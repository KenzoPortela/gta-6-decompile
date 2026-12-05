#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d23ee0_1 s_142040ce0_38
#define s_145d23ee0_32 s_140461c60_34
#define s_145d23ee0_33 s_141778690_32
#define s_145d23ee0_35 s_140050480_35
#define s_145d23ee0_36 s_140051d40_34
#define s_141160a80_0 s_1400016d0_33
#define s_141778750_2 s_14121fe60_34

struct s_145d23ee0_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d23ee0_34) == 80, "");

struct s_1400016d0_33;
struct s_14121fe60_34;
struct s_142040ce0_38;

uint64_t sub_145d23ee0(struct s_141160a80_0 *a1, struct s_145d23ee0_1 *a2, struct s_141778750_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
