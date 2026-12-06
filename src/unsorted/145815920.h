#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145815920_16 s_140adf960_34
#define s_145815920_32 s_1400763f0_34

struct s_145815920_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145815920_2) == 24, "");

struct s_140adf960_34;
struct s_145815920_2;

struct s_145815920_16 *sub_145815920(uint64_t a1, uint64_t a2, struct s_145815920_2 *a3, uint64_t a4);
void sub_145815980(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
