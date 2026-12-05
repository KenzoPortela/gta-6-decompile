#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb52c0_34 s_1400032a0_0

struct s_144fb52c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[504];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[72];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb52c0_32) == 596, "");
struct s_144fb52c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb52c0_33) == 24, "");

int32_t sub_144fb51f0(uint128_t a1, float a2, void *a3);
void sub_144fb52c0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
