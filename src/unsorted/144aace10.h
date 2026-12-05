#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aace10_0 s_140007b80_0
#define s_144aace10_32 s_140001440_32
#define s_144aace10_34 s_14000b0e0_35

struct s_144aace10_33 {
    uint8_t _pad_0x0[1616];
    uint16_t f0x650_16;
    uint8_t _pad_0x652[6];
    uint16_t f0x658_16;
    uint8_t _pad_0x65a[318];
    uint32_t f0x798_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aace10_33) == 1948, "");

struct s_140007b80_0;

uint64_t sub_144aace10(struct s_144aace10_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
