#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fcbd0_32 s_1401af390_1
#define s_1442fcbd0_33 s_1403c4790_33
#define s_1442fcbd0_34 s_1400065c0_32

struct s_1442fcbd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fcbd0_0) == 17, "");

struct s_1442fcbd0_0;

uint64_t sub_1442fcbd0(struct s_1442fcbd0_0 *a1);

#ifdef __cplusplus
}
#endif
