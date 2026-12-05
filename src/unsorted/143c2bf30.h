#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2bf30_0 s_140007b80_0
#define s_143c2bf30_32 s_14000b830_32
#define s_143c2bf30_33 s_140080650_33
#define s_143c2bf30_35 s_14000b830_32

struct s_143c2bf30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2bf30_34) == 40, "");

struct s_140007b80_0;

int32_t sub_143c2bf30(struct s_143c2bf30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
