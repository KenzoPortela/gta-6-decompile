#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439843c0_1 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439843c0_1) == 172, "");

struct s_1439843c0_1;

void sub_1439843c0(uint64_t a1, struct s_1439843c0_1 *a2);

#ifdef __cplusplus
}
#endif
