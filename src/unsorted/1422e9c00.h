#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422e9c00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e9c00_0) == 32, "");

struct s_1422e9c00_0;

struct s_1422e9c00_0 *sub_1422e9c00(struct s_1422e9c00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
