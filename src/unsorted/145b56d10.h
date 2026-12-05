#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b56d40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b56d40_0) == 41, "");

struct s_145b56d40_0;

void sub_145b56d10(void);
struct s_145b56d40_0 *sub_145b56d40(struct s_145b56d40_0 *a1);

#ifdef __cplusplus
}
#endif
