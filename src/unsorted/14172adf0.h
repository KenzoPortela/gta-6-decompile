#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172adf0_0 s_140095400_0
#define s_14172adf0_34 s_1400decc0_0

struct s_14172adf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172adf0_32) == 24, "");
struct s_14172adf0_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172adf0_33) == 15160, "");

struct s_140095400_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

void *sub_14172adf0(struct s_14172adf0_0 *a1);
void sub_14172ae90(struct s_144efb860_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
