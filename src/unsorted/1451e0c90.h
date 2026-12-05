#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e0c90_0 s_1400016d0_33
#define s_1451e0c90_33 s_140141810_42

struct s_1451e0c90_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e0c90_32) == 7864, "");

struct s_1400016d0_33;

uint64_t sub_1451e0c90(struct s_1451e0c90_0 *a1);

#ifdef __cplusplus
}
#endif
