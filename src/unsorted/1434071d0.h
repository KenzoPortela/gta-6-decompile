#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434071d0_1 s_1400d1530_33
#define s_1434071d0_34 s_14001bdc0_34
#define s_1434071d0_35 s_14001bfc0_32

struct s_1434071d0_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434071d0_32) == 15160, "");
struct s_1434071d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434071d0_33) == 24, "");

struct s_1400d1530_33;

void sub_1434071d0(void *a1, struct s_1434071d0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
