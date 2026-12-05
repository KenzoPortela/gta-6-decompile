#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cb710_2 s_14001b020_1

struct s_1455cb710_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[104];
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cb710_0) == 472, "");

struct s_1455cb710_0;
struct s_14001b020_1;

float sub_1455cb710(struct s_1455cb710_0 *a1, float a2, struct s_1455cb710_2 *a3);

#ifdef __cplusplus
}
#endif
