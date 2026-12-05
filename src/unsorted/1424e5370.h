#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424e5370_0 {
    uint8_t _pad_0x0[297];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[1286];
    uint32_t f0x630_32;
    uint8_t _pad_0x634[172];
    uint8_t f0x6e0_8;
    uint8_t _pad_0x6e1[79];
    uint16_t f0x730_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e5370_0) == 1842, "");

struct s_1424e5370_0;

int8_t sub_1424e5370(struct s_1424e5370_0 *a1);

#ifdef __cplusplus
}
#endif
