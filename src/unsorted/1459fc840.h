#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459fc840_32 s_1400016d0_33
#define s_1459fc840_34 s_140001440_32
#define s_1459fc840_35 s_140007210_32
#define s_1459fc840_36 s_140001440_32
#define s_1459fc840_37 s_140050480_35
#define s_1459fc840_38 s_140af4c40_38
#define s_1459fc840_39 s_140001440_32

struct s_1459fc840_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459fc840_33) == 2208, "");
#define s_1459fc840_0 class_14666e300

struct class_14666e300;

void sub_1459fc840(struct class_14666e300 *a1);

#ifdef __cplusplus
}
#endif
