#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435447c0_1 s_140001440_32
#define s_1435447c0_33 s_140003340_34

struct s_1435447c0_32 {
    uint8_t _pad_0x0[4888];
    uint32_t f0x1318_32;
    uint8_t _pad_0x131c[1004];
    uint32_t f0x1708_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435447c0_32) == 5900, "");

struct s_140001440_32;

void sub_1435447c0(void *a1, struct s_1435447c0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
