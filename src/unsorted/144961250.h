#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961250_1 s_140001830_35
#define s_144961290_33 s_1400065c0_32

struct s_144961290_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961290_32) == 44, "");

struct s_140001830_35;

void sub_144961250(void *a1, struct s_144961250_1 *a2, uint32_t a3, void *a4, uint32_t a5);
void sub_144961290(void *a1);

#ifdef __cplusplus
}
#endif
