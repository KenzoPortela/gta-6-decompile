#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412460c0_3 s_1400028d0_0
#define s_1412460c0_34 s_140fb8050_0

struct s_1412460c0_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412460c0_32) == 4256, "");
struct s_1412460c0_33 {
    uint8_t _pad_0x0[1488];
    uint32_t f0x5d0_32;
    uint32_t f0x5d4_32;
    uint32_t f0x5d8_32;
    uint32_t f0x5dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412460c0_33) == 1504, "");

struct s_1400028d0_0;

int8_t sub_1412460c0(uint32_t a1, void *a2, int16_t a3, struct s_1412460c0_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
