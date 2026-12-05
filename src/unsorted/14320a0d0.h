#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14320a0d0_33 s_140006c10_32
#define s_14320a100_0 s_140007210_32

struct s_14320a0d0_0 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a0d0_0) == 3800, "");
struct s_14320a0d0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320a0d0_32) == 88, "");

struct s_14320a0d0_0;
struct s_140007210_32;

float sub_14320a0d0(struct s_14320a0d0_0 *a1);
void sub_14320a100(struct s_14320a100_0 *a1);

#ifdef __cplusplus
}
#endif
