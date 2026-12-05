#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142074c90_1 s_140095400_0
#define s_142074c90_2 s_14045ddf0_32

struct s_142074c90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142074c90_0) == 41, "");

struct s_142074c90_0;
struct s_140095400_0;
struct s_14045ddf0_32;

void sub_142074c90(struct s_142074c90_0 *a1, struct s_142074c90_1 *a2, struct s_142074c90_2 *a3);

#ifdef __cplusplus
}
#endif
