#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454045f0_0 s_1400016d0_33
#define s_140066b50_0 s_14004d4a0_0

struct s_1454045f0_32 {
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454045f0_32) == 272, "");

struct s_14004d4a0_0;
struct s_1400016d0_33;

void sub_1454045f0(struct s_1454045f0_0 *a1, struct s_140066b50_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
