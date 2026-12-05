#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145750a60_3 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145750a60_3) == 196, "");

struct s_145750a60_3;

void sub_145750a60(void *a1, uint32_t a2, uint32_t a3, struct s_145750a60_3 *a4);

#ifdef __cplusplus
}
#endif
