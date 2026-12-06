#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bdf660_32 s_140948260_0

struct s_144bdf660_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bdf660_33) == 104936, "");

uint64_t sub_144bdf660(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
