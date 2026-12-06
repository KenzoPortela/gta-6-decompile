#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d9430_32 s_1444d9430_16

struct s_1444d9430_16 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[540];
    uint16_t f0x2f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d9430_16) == 754, "");

void sub_1444d9430(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
