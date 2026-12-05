#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14361b200_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14361b200_0) == 192, "");

struct s_14361b200_0;

void sub_14361b200(struct s_14361b200_0 *a1);

#ifdef __cplusplus
}
#endif
