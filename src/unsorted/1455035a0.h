#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455035a0_1 s_140031a00_35
#define s_1455035a0_0 s_140964080_0
#define s_1455035a0_32 s_140964080_33
#define s_1455035a0_33 s_1400044d0_16

struct s_1455035a0_34 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455035a0_34) == 1888, "");

struct s_140964080_0;
struct s_140031a00_35;

void sub_1455035a0(struct s_1455035a0_0 *a1, struct s_1455035a0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
