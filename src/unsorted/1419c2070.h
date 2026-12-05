#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419c2070_0 s_1419c18b0_0
#define s_1419c2070_1 s_1419c18b0_32
#define s_1419c2070_33 s_140019090_34

struct s_1419c2070_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[52];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419c2070_32) == 196, "");

struct s_1419c18b0_0;
struct s_1419c18b0_32;

void sub_1419c2070(struct s_1419c2070_0 *a1, struct s_1419c2070_1 *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
