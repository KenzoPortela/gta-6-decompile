#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432c1820_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c1820_0) == 24, "");

struct s_1432c1820_0;

struct s_1432c1820_0 *sub_1432c17e0(void);
void sub_1432c1810(uint64_t a1, struct s_1432c1820_0 *a2);
struct s_1432c1820_0 *sub_1432c1820(struct s_1432c1820_0 *a1);

#ifdef __cplusplus
}
#endif
