#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256ed10_1 s_14046d820_33

struct s_14256ed10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256ed10_32) == 16, "");

struct s_14046d820_33;

void sub_14256ed10(uint64_t a1, struct s_14256ed10_1 *a2);

#ifdef __cplusplus
}
#endif
