#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f3dc90_33 s_14004cba0_33

struct s_143f3dc90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3dc90_0) == 16, "");
struct s_143f3dc90_32 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3dc90_32) == 2456, "");

struct s_143f3dc90_0;

void sub_143f3dc90(struct s_143f3dc90_0 *a1);

#ifdef __cplusplus
}
#endif
