#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143cde4f0_1 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cde4f0_1) == 29, "");

struct s_143cde4f0_1;

void sub_143cde4f0(uint32_t a1, struct s_143cde4f0_1 *a2);

#ifdef __cplusplus
}
#endif
