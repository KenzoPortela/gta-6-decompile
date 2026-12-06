#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bf3960_32 s_140001440_32
#define s_143bf3960_33 s_14213b5b0_33

struct s_143bf3960_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf3960_0) == 16, "");

struct s_143bf3960_0;

uint64_t sub_143bf3960(struct s_143bf3960_0 *a1);

#ifdef __cplusplus
}
#endif
