#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14489c930_32 s_1400bb5d0_32

struct s_14489c930_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489c930_0) == 25, "");

struct s_14489c930_0;

void sub_14489c930(struct s_14489c930_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
