#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd5920_36 s_14005c700_36
#define s_141fd5920_37 s_14005c700_37
#define s_141fd5920_32 s_1400682f0_32
#define s_141fd5920_33 s_1400682f0_33
#define s_141fd5920_35 s_140d3bee0_38
#define s_141fd5920_38 s_140005030_32

struct s_141fd5920_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd5920_2) == 24, "");
struct s_141fd5920_34 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[272];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[113];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd5920_34) == 442, "");

struct s_141fd5920_2;

int32_t class_146376aa0__vf8(uint64_t a1, uint64_t a2, struct s_141fd5920_2 *a3);

#ifdef __cplusplus
}
#endif
