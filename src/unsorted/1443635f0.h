#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443635f0_1 s_1400095e0_32
#define s_1443635f0_33 s_140080e00_33
#define s_1443635f0_34 s_140003fc0_36

struct s_1443635f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443635f0_32) == 16, "");

struct s_1400095e0_32;

struct s_1443635f0_1 *sub_1443635f0(void *a1, struct s_1443635f0_1 *a2);

#ifdef __cplusplus
}
#endif
