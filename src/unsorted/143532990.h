#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143532990_1 s_142ddec80_32

struct s_143532990_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143532990_32) == 4296, "");

struct s_142ddec80_32;

void sub_143532990(uint32_t a1, struct s_143532990_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
