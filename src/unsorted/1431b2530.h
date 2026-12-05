#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141601bd0_0 s_140060340_1

struct s_1431b2530_0 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[20];
    uint64_t f0x228_64;
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b2530_0) == 561, "");

struct s_140060340_1;
struct s_1431b2530_0;

void sub_1431b2530(struct s_1431b2530_0 *a1, struct s_141601bd0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
