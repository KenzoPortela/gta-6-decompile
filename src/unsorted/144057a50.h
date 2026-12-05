#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144057a50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[156];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[15];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144057a50_32) == 184, "");

int32_t sub_144057a50(uint32_t a1);

#ifdef __cplusplus
}
#endif
