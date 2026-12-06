#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143031ba0_2 s_1400016d0_33
#define s_143031ba0_32 s_1400ca9a0_35
#define s_141a88f90_1 s_1400016d0_33

struct s_143031ba0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143031ba0_0) == 16, "");

struct s_1400016d0_33;
struct s_143031ba0_0;
struct s_1400016d0_33;

struct s_141a88f90_1 *sub_143031ba0(struct s_143031ba0_0 *a1, uint64_t a2, struct s_143031ba0_2 *a3);

#ifdef __cplusplus
}
#endif
