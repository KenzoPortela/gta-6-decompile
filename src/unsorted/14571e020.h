#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571e090_32 s_14025e3c0_34
#define s_14571e020_0 s_140eb6350_0
#define s_140eb6350_0 s_1401ca7b0_38

struct s_14571e090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571e090_0) == 24, "");

struct s_1401ca7b0_38;
struct s_14571e090_0;

void sub_14571e020(struct s_14571e020_0 *a1, uint64_t a2, uint64_t a3);
void sub_14571e090(struct s_14571e090_0 *a1);

#ifdef __cplusplus
}
#endif
