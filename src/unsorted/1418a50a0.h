#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a50a0_1 s_14001b020_1
#define s_1418a50a0_32 s_14000b5b0_33
#define s_1418a50a0_33 s_140001440_34

struct s_1418a50a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[280];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a50a0_0) == 308, "");

struct s_1418a50a0_0;
struct s_14001b020_1;

int8_t sub_1418a50a0(struct s_1418a50a0_0 *a1, struct s_1418a50a0_1 *a2);

#ifdef __cplusplus
}
#endif
