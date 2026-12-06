#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458bf1f0_32 s_140001440_34
#define s_1458bf1f0_33 s_1400065c0_32
#define s_1458bf1f0_34 s_14001b020_1
#define s_1458bf1f0_35 s_1400065c0_32

struct s_1458bf1f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458bf1f0_0) == 40, "");

struct s_1458bf1f0_0;

int8_t sub_1458bf1e0(struct s_1458bf1f0_0 *a1, uint16_t a2);
int8_t sub_1458bf1f0(struct s_1458bf1f0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
