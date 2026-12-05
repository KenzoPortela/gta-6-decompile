#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457c2930_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c2930_0) == 21, "");

struct s_1457c2930_0;

void sub_1457c2930(struct s_1457c2930_0 *a1);

#ifdef __cplusplus
}
#endif
