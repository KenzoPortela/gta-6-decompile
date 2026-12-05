#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450dff0_32 s_140001550_32
#define s_14450dff0_33 s_140001550_33
#define s_14450dff0_34 s_1400262f0_0
#define s_14450dff0_35 s_1400095e0_35

struct s_14450dff0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450dff0_2) == 24, "");

struct s_14450dff0_2;

int8_t sub_14450dff0(uint64_t a1, uint64_t a2, struct s_14450dff0_2 *a3);

#ifdef __cplusplus
}
#endif
