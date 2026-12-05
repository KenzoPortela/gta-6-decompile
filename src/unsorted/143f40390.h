#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f40390_33 s_14004cba0_33

struct s_143f40390_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f40390_0) == 16, "");
struct s_143f40390_32 {
    uint8_t _pad_0x0[2064];
    uint64_t f0x810_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f40390_32) == 2072, "");

struct s_143f40390_0;

void sub_143f40390(struct s_143f40390_0 *a1);

#ifdef __cplusplus
}
#endif
