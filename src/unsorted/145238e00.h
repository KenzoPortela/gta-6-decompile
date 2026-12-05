#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145238e00_0 s_1400016d0_33
#define s_145238e00_33 s_1403ac1a0_36

struct s_145238e00_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145238e00_32) == 64, "");

struct s_1400016d0_33;

void *sub_145238e00(struct s_145238e00_0 *a1);

#ifdef __cplusplus
}
#endif
