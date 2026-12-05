#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143172230_32 s_140045f20_0

struct s_143172230_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143172230_0) == 66, "");

struct s_143172230_0;

void *sub_143172230(struct s_143172230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
