#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143048b90_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143048b90_1) == 232, "");

struct s_143048b90_1;

void sub_143048b90(uint64_t a1, struct s_143048b90_1 *a2);

#ifdef __cplusplus
}
#endif
