#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449633d0_32 s_1403bb830_2
#define s_1449634a0_33 s_1400065c0_32

struct s_1449634a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449634a0_32) == 32, "");

void *sub_1449633d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void *sub_1449634a0(void *a1);

#ifdef __cplusplus
}
#endif
