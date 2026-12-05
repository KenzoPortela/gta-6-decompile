#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433914d0_32 s_140006c10_32
#define s_1433914d0_33 s_140051d40_34
#define s_1433914d0_34 s_140001550_33
#define s_1433914d0_35 s_140691190_33
#define s_1433914d0_36 s_1400019e0_34

struct s_1433914d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433914d0_0) == 24, "");

struct s_1433914d0_0;

void sub_1433914d0(struct s_1433914d0_0 *a1);

#ifdef __cplusplus
}
#endif
