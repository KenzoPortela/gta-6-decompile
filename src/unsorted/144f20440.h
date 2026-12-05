#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f20440_32 s_1400c0460_35
#define s_144f20440_33 s_140ca39f0_0
#define s_144f20440_34 s_1403e2320_36
#define s_144f20440_35 s_14005b270_35

struct s_144f20440_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[560];
    uint64_t f0x240_64;
    union { uint32_t f0x248_32; float f0x248_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20440_0) == 588, "");

struct s_144f20440_0;

void sub_144f20440(struct s_144f20440_0 *a1);

#ifdef __cplusplus
}
#endif
