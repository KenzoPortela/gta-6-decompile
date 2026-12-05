#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f65300_33 s_1428907b0_34
#define s_142f65300_0 s_14056fec0_46

struct s_142f65300_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65300_32) == 24, "");

struct s_14056fec0_46;

void *sub_142f65300(struct s_142f65300_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
