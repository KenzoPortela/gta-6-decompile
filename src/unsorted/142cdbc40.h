#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cdbc40_33 s_1400016d0_33
#define s_142cdbc40_32 s_140051d40_34
#define s_142cdbc40_34 s_140df5050_46
#define s_142cdbc40_35 s_1409cfa60_34

struct s_142cdbc40_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdbc40_0) == 48, "");

struct s_142cdbc40_0;

void sub_142cdbc40(struct s_142cdbc40_0 *a1);

#ifdef __cplusplus
}
#endif
