#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452832a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452832a0_0) == 216, "");

struct s_1452832a0_0;

void sub_1452832a0(struct s_1452832a0_0 *a1);

#ifdef __cplusplus
}
#endif
