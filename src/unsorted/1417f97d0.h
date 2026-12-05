#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417f97d0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f97d0_0) == 32, "");

struct s_1417f97d0_0;

void sub_1417f97d0(struct s_1417f97d0_0 *a1, void *a2, uint32_t a3, void *a4);
uint128_t sub_1417f9960(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
