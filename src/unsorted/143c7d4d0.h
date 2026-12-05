#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c7d4d0_32 s_140002320_36

struct s_143c7d4d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[52];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7d4d0_0) == 124, "");

struct s_143c7d4d0_0;

void *sub_143c7d4d0(struct s_143c7d4d0_0 *a1);

#ifdef __cplusplus
}
#endif
