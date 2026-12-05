#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145efd9d0_0 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[16];
    uint64_t f0x5d8_64;
    uint64_t f0x5e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efd9d0_0) == 1512, "");
struct s_145efd9d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efd9d0_32) == 16, "");

struct s_145efd9d0_0;

void *sub_145efd9d0(struct s_145efd9d0_0 *a1);

#ifdef __cplusplus
}
#endif
