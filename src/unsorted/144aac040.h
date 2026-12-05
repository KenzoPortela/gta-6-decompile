#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aac040_0 s_140007b80_0
#define s_144aac040_32 s_14000a5e0_32
#define s_144aac040_33 s_14006bc20_32
#define s_144aac040_35 s_1400044d0_32

struct s_144aac040_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aac040_34) == 16, "");

struct s_140007b80_0;

uint128_t sub_144aac040(struct s_144aac040_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
