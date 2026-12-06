#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da0d20_2 s_140879020_33
#define s_142da0d20_32 s_1401459c0_33
#define s_142da0d20_34 s_140879020_40

struct s_142da0d20_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da0d20_33) == 1096, "");

struct s_140879020_33;

uint64_t sub_142da0d20(uint64_t a1, void *a2, struct s_142da0d20_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
