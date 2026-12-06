#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145886c90_0 s_140095400_0
#define s_145886c90_34 s_14001de10_33
#define s_145886d30_16 s_14023e6f0_38
#define s_145886d30_33 s_14023e6f0_38

struct s_145886c90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145886c90_32) == 24, "");
struct s_145886c90_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145886c90_33) == 15160, "");
struct s_145886d30_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145886d30_32) == 152, "");

#define s_144efb860_0 class_146696f80
struct class_146696f80;
struct s_140095400_0;

void *sub_145886c90(struct s_145886c90_0 *a1);
void sub_145886d30(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
