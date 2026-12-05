#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b5c90_32 s_140001440_32
#define s_1412b5c90_33 s_140001440_32
#define s_1412b5c90_34 s_140007210_32

struct s_1412b5c90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b5c90_0) == 56, "");

struct s_1412b5c90_0;

extern const uint8_t g_1465d21a8[];
extern const uint8_t g_1465d21ac[];

int8_t sub_1412b5c90(struct s_1412b5c90_0 *a1);
uint64_t sub_1412b5e40(uint128_t a1, uint128_t a2, float a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
