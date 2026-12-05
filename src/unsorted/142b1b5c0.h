#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b1b5f0_0 s_1403d6f60_0

struct s_142b1b5c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1b5c0_32) == 16, "");

struct s_1403d6f60_0;

void sub_142b1b5c0(void *a1);
void sub_142b1b5f0(struct s_142b1b5f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
