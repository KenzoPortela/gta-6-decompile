#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ee4c0_32 s_140004ce0_1

struct s_1432ee4c0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ee4c0_0) == 68, "");

struct s_1432ee4c0_0;

void *sub_1432ee4c0(struct s_1432ee4c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
