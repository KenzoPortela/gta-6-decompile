#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a1f8d0_36 s_140337170_32
#define s_143a1f8d0_33 s_14035ca10_32
#define s_143a1f8d0_0 s_1406f0c70_33
#define s_143a1f8d0_32 s_140025f40_2
#define s_143a1f8d0_34 s_140008a30_3
#define s_143a1f8d0_35 s_14073a4f0_33

struct s_143a1f8d0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a1f8d0_2) == 32, "");

struct s_1406f0c70_33;
struct s_143a1f8d0_2;

float sub_143a1f8d0(struct s_143a1f8d0_0 *a1, void *a2, struct s_143a1f8d0_2 *a3);

#ifdef __cplusplus
}
#endif
