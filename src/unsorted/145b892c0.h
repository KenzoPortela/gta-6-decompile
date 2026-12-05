#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b892c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b892c0_0) == 112, "");

struct s_145b892c0_0;

void sub_145b892c0(struct s_145b892c0_0 *a1);
void sub_145b89350(uint32_t a1);

#ifdef __cplusplus
}
#endif
