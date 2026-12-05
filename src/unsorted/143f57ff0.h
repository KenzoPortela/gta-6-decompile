#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f57ff0_32 s_14001b020_1
#define s_143f57ff0_33 s_14006b090_0

struct s_143f57ff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f57ff0_0) == 17, "");

struct s_143f57ff0_0;

void sub_143f57ff0(struct s_143f57ff0_0 *a1);

#ifdef __cplusplus
}
#endif
