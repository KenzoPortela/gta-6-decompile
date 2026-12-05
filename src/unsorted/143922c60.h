#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143922c60_32 s_140001440_34
#define s_143922c60_33 s_1400065c0_32
#define s_143922c60_34 s_14001b020_1
#define s_143922c60_35 s_1400065c0_32

struct s_143922c60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143922c60_0) == 40, "");

struct s_143922c60_0;

int8_t sub_143922c60(struct s_143922c60_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
