#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a9bf0_1 s_1447a99d0_34

struct s_145003d20_0 {
    uint8_t _pad_0x0[4864];
    uint64_t f0x1300_64;
    uint64_t f0x1308_64;
    uint8_t _pad_0x1310[8];
    uint64_t f0x1318_64;
    uint8_t _pad_0x1320[16];
    uint64_t f0x1330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145003d20_0) == 4920, "");

struct s_1447a99d0_34;
struct s_145003d20_0;

void sub_145003d20(struct s_145003d20_0 *a1, struct s_1447a9bf0_1 *a2);

#ifdef __cplusplus
}
#endif
