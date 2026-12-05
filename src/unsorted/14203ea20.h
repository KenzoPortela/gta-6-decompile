#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14203ea20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203ea20_0) == 32, "");

struct s_14203ea20_0;

void *sub_14203ea20(struct s_14203ea20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
