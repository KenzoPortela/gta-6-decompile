#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143557d50_1 s_14046d820_33

struct s_143557d50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143557d50_32) == 24, "");

struct s_14046d820_33;

void sub_143557d50(uint64_t a1, struct s_143557d50_1 *a2);

#ifdef __cplusplus
}
#endif
