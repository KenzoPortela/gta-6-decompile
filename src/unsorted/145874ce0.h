#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145874cf0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[19];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145874cf0_0) == 52, "");

struct s_145874cf0_0;

void sub_145874ce0(uint64_t a1, struct s_145874cf0_0 *a2);
struct s_145874cf0_0 *sub_145874cf0(struct s_145874cf0_0 *a1);

#ifdef __cplusplus
}
#endif
