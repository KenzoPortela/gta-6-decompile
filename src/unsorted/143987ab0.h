#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143987ab0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143987ab0_0) == 32, "");
#define s_143987ab0_32 class_146628a10

struct s_143987ab0_0;

void sub_143987ab0(struct s_143987ab0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
