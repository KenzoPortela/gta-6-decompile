#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145564020_32 s_140004850_16
#define s_145564020_33 s_14005d3e0_34
#define s_145564020_34 s_1400019e0_34

struct s_145564020_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[110];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145564020_0) == 151, "");

struct s_145564020_0;

void sub_145564020(struct s_145564020_0 *a1);

#ifdef __cplusplus
}
#endif
