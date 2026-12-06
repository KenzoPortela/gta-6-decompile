#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a79260_0 s_140095400_0
#define s_141a79260_34 s_14001de10_33
#define s_141a792f0_32 s_140101200_32

struct s_141a79260_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a79260_32) == 24, "");
struct s_141a79260_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a79260_33) == 15160, "");

struct s_140095400_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

int32_t sub_141a79260(struct s_141a79260_0 *a1);
int8_t sub_141a792f0(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
