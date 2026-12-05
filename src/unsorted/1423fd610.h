#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423fd610_32 s_1423fbe70_32

struct s_1423fd610_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fd610_1) == 64, "");

struct s_1423fd610_1;

void sub_1423fd610(uint64_t a1, struct s_1423fd610_1 *a2);

#ifdef __cplusplus
}
#endif
