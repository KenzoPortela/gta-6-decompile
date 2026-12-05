#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141973960_32 s_140adf960_34
#define s_1419739e0_32 s_140014c20_0

struct s_141973960_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973960_2) == 24, "");
struct s_1419739e0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419739e0_0) == 168, "");
#define s_141973960_33 class_14663e700

struct s_141973960_2;
struct s_1419739e0_0;

void sub_141973960(uint64_t a1, uint64_t a2, struct s_141973960_2 *a3, uint64_t a4);
void sub_1419739e0(struct s_1419739e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
