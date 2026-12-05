#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453eccb0_0 s_140082520_32

struct s_1453ecc30_0 {
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[23];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ecc30_0) == 201, "");

struct s_1453ecc30_0;
struct s_140082520_32;

uint128_t sub_1453ecc30(struct s_1453ecc30_0 *a1, void *a2, uint32_t a3);
void sub_1453eccb0(struct s_1453eccb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
