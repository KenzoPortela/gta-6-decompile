#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14277a0a0_32 s_14076b190_32

struct s_14277a0a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277a0a0_1) == 16, "");

struct s_14277a0a0_1;

void sub_14277a0a0(uint64_t a1, struct s_14277a0a0_1 *a2);

#ifdef __cplusplus
}
#endif
