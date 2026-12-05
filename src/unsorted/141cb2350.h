#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb2350_32 s_1400580f0_0
#define s_141cb2350_33 s_140001440_34
#define s_141cb2350_34 s_1400019e0_34
#define s_140a60be0_0 s_1400016d0_33

struct s_141cb2350_0 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb2350_0) == 448, "");

struct s_1400016d0_33;
struct s_141cb2350_0;

void sub_141cb2350(struct s_141cb2350_0 *a1, struct s_140a60be0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
