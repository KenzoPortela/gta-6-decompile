#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14205af00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[305];
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205af00_0) == 322, "");

struct s_14205af00_0;

void sub_14205af00(struct s_14205af00_0 *a1);

#ifdef __cplusplus
}
#endif
