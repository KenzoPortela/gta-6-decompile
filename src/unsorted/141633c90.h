#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141633c90_32 s_140096250_33

struct s_141633c90_1 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[34];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633c90_1) == 540, "");

struct s_141633c90_1;

uint64_t sub_141633c90(void *a1, struct s_141633c90_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
