#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142156de0_33 s_14041e7b0_33
#define s_142156de0_34 s_140adf960_34
#define s_142156de0_35 s_140242ce0_33

struct s_142156de0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156de0_2) == 24, "");
struct s_142156de0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156de0_32) == 144, "");

struct s_142156de0_2;

uint64_t sub_142156de0(uint64_t a1, uint64_t a2, struct s_142156de0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
