#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145076f90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145076f90_0) == 61, "");

struct s_145076f90_0;

struct s_145076f90_0 *sub_145076f90(struct s_145076f90_0 *a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
