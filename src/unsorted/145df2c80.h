#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145df2c80_1 s_1402c7eb0_48

struct s_145df2c80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145df2c80_32) == 24, "");

struct s_1402c7eb0_48;

void sub_145df2c80(uint8_t a1, struct s_145df2c80_1 *a2);

#ifdef __cplusplus
}
#endif
