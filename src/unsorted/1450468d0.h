#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145046920_0 s_1400016d0_33

struct s_1450468d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450468d0_0) == 112, "");

struct s_1450468d0_0;
struct s_1400016d0_33;

uint64_t sub_1450468d0(struct s_1450468d0_0 *a1, struct s_145046920_0 *a2);

#ifdef __cplusplus
}
#endif
