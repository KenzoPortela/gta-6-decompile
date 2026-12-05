#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144dee550_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dee550_1) == 52, "");

struct s_144dee550_1;

uint128_t sub_144dee550(void *a1, struct s_144dee550_1 *a2);
void sub_144dee590(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
