#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f8770_16 s_140adf960_34
#define s_1457f8770_32 s_1400763f0_34

struct s_1457f8770_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f8770_2) == 24, "");

struct s_140adf960_34;
struct s_1457f8770_2;

struct s_1457f8770_16 *sub_1457f8770(uint64_t a1, uint64_t a2, struct s_1457f8770_2 *a3, uint64_t a4);
void sub_1457f87d0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
