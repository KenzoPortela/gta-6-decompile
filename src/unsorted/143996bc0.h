#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143996bc0_32 s_1400016d0_33

struct s_143996bc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143996bc0_0) == 16, "");
struct s_143996bc0_33 {
    uint8_t _pad_0x0[973];
    uint8_t f0x3cd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143996bc0_33) == 974, "");

struct s_143996bc0_0;

void sub_143996bc0(struct s_143996bc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
