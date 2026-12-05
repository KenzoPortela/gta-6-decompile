#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14198ce90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ce90_0) == 124, "");

struct s_14198ce90_0;

struct s_14198ce90_0 *sub_14198ce90(struct s_14198ce90_0 *a1);

#ifdef __cplusplus
}
#endif
