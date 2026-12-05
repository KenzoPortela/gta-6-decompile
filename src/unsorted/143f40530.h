#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f40530_33 s_14004cba0_33

struct s_143f40530_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f40530_0) == 16, "");
struct s_143f40530_32 {
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f40530_32) == 2056, "");

struct s_143f40530_0;

void sub_143f40530(struct s_143f40530_0 *a1);

#ifdef __cplusplus
}
#endif
