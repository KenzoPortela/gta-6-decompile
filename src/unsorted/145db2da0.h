#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145db2da0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145db2da0_0) == 153, "");

struct s_145db2da0_0;

void sub_145db2da0(struct s_145db2da0_0 *a1);

#ifdef __cplusplus
}
#endif
