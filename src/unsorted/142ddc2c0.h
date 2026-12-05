#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddc2c0_32 s_1400065c0_32

struct s_142ddc2c0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc2c0_0) == 32, "");

struct s_142ddc2c0_0;

void *sub_142ddc2c0(struct s_142ddc2c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
