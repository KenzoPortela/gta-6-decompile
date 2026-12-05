#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f3ecd0_33 s_14004cba0_33

struct s_143f3ecd0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3ecd0_0) == 16, "");
struct s_143f3ecd0_32 {
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3ecd0_32) == 2296, "");

struct s_143f3ecd0_0;

void sub_143f3ecd0(struct s_143f3ecd0_0 *a1);

#ifdef __cplusplus
}
#endif
