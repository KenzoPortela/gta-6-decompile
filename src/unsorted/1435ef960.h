#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435ef960_0 s_140fad3b0_0

struct s_1435ef960_2 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435ef960_2) == 20, "");

struct s_140fad3b0_0;
struct s_1435ef960_2;

uint128_t sub_1435ef960(struct s_1435ef960_0 *a1, uint32_t a2, struct s_1435ef960_2 *a3);

#ifdef __cplusplus
}
#endif
