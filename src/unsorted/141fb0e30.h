#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb0e30_0 s_1406d1780_3

struct s_141fb0e30_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[56];
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[6];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb0e30_32) == 256, "");

struct s_1406d1780_3;

void sub_141fb0e30(struct s_141fb0e30_0 *a1);

#ifdef __cplusplus
}
#endif
