#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce87d0_2 s_140acc9a0_0
#define s_141ce87d0_0 s_140051d40_34
#define s_141ce87d0_32 s_140001140_32
#define s_141ce87d0_33 s_140001440_32
#define s_141ce87d0_34 s_140007210_32
#define s_141ce87d0_35 s_140001440_32
#define s_141ce87d0_36 s_1401b0df0_42
#define s_141ce87d0_38 s_14003d350_38
#define s_141ce87d0_39 s_140001440_32

struct s_141ce87d0_37 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t f0x108_8;
    uint8_t _pad_0x109[3];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce87d0_37) == 272, "");

struct s_140051d40_34;
struct s_140acc9a0_0;

void sub_141ce87d0(struct s_141ce87d0_0 *a1, void *a2, struct s_141ce87d0_2 *a3);

#ifdef __cplusplus
}
#endif
