#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588fd40_0 s_140095400_0
#define s_14588fd40_34 s_14001de10_33
#define s_14588fde0_32 s_140036ff0_33

struct s_14588fd40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588fd40_32) == 24, "");
struct s_14588fd40_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588fd40_33) == 15160, "");

#define s_144efb860_0 class_146696f80
struct class_146696f80;
struct s_140095400_0;

void *sub_14588fd40(struct s_14588fd40_0 *a1);
void sub_14588fde0(struct s_144efb860_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
