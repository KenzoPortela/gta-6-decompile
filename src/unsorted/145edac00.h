#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145edac00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145edac00_0) == 69, "");

struct s_145edac00_0;

struct s_145edac00_0 *sub_145edac00(struct s_145edac00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
