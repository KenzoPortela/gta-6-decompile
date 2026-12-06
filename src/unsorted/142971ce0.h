#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142971ce0_16 s_1416fca00_34
#define s_142971ce0_32 s_1416fca00_34

struct s_142971ce0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3648];
    uint8_t f0xe50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142971ce0_0) == 3665, "");

struct s_142971ce0_0;

void sub_142971ce0(struct s_142971ce0_0 *a1);

#ifdef __cplusplus
}
#endif
