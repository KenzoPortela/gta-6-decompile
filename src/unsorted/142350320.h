#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142350320_1 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[2];
    uint16_t f0x212_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142350320_1) == 532, "");

struct s_142350320_1;

uint64_t sub_142350320(uint64_t a1, struct s_142350320_1 *a2);

#ifdef __cplusplus
}
#endif
