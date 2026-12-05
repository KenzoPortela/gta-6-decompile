#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142263da0_32 s_140003ab0_36

struct s_142263da0_0 {
    uint8_t _pad_0x0[4208];
    uint64_t f0x1070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142263da0_0) == 4216, "");

struct s_142263da0_0;

void sub_142263da0(struct s_142263da0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
