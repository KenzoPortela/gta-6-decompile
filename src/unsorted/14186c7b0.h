#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14186c7c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c7c0_0) == 40, "");

struct s_14186c7c0_0;

void sub_14186c7b0(struct s_14186c7c0_0 *a1);
void sub_14186c7c0(struct s_14186c7c0_0 *a1);

#ifdef __cplusplus
}
#endif
