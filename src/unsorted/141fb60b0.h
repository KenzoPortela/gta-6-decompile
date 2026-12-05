#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb60b0_0 s_1406a7ae0_0
#define s_141fb60b0_32 s_140001550_32
#define s_141fb60b0_33 s_140003a10_33
#define s_141fb60b0_34 s_1400313f0_36

struct s_141fb60b0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[40239];
    union { uint32_t f0x9d40_32; float f0x9d40_f32; };
    union { uint32_t f0x9d44_32; float f0x9d44_f32; };
    union { uint32_t f0x9d48_32; float f0x9d48_f32; };
    union { uint32_t f0x9d4c_32; float f0x9d4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb60b0_1) == 40272, "");

struct s_1406a7ae0_0;
struct s_141fb60b0_1;

void sub_141fb60b0(struct s_141fb60b0_0 *a1, struct s_141fb60b0_1 *a2);

#ifdef __cplusplus
}
#endif
