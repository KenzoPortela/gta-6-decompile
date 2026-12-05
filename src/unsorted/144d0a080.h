#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d0a080_32 s_140adf960_34

struct s_144d0a080_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d0a080_2) == 24, "");
#define s_144d0a080_33 class_14663e700

struct s_144d0a080_2;

void sub_144d0a080(uint64_t a1, uint64_t a2, struct s_144d0a080_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
