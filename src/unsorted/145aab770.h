#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aab770_0 s_140095400_0
#define s_145aab770_34 s_14001de10_33

struct s_145aab770_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aab770_32) == 24, "");
struct s_145aab770_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aab770_33) == 15160, "");

#define s_144efb860_0 class_146696f80
struct class_146696f80;
struct s_140095400_0;

int8_t sub_145aab770(struct s_145aab770_0 *a1);
uint64_t sub_145aab800(struct s_144efb860_0 *a1);
uint64_t sub_145aab810(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
