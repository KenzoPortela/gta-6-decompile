#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a5250_34 s_14041fc70_0
#define s_1418a5250_1 s_140adf960_34
#define s_1418a5250_33 s_140adf960_34

struct s_1418a5250_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5250_32) == 56, "");

struct s_140adf960_34;

int32_t sub_1418a5250(uint64_t a1, struct s_1418a5250_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1418a5300(void *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
