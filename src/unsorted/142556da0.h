#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142556da0_35 s_1400b3550_1
#define s_142556da0_33 s_140003730_35
#define s_142556da0_34 s_140001440_34

struct s_142556da0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142556da0_32) == 144, "");

int8_t sub_142556da0(uint32_t a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
