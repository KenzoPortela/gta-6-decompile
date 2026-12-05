#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136b2b0_0 s_1401b13b0_0
#define s_14136b2b0_32 s_140003340_34
#define s_14136b2b0_33 s_140001440_34

struct s_14136b2b0_34 {
    uint8_t _pad_0x0[45488];
    uint32_t f0xb1b0_32;
    uint32_t f0xb1b4_32;
    uint32_t f0xb1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b2b0_34) == 45500, "");

struct s_1401b13b0_0;

int32_t sub_14136b2b0(struct s_14136b2b0_0 *a1);
int32_t sub_14136b3a0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
