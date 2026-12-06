#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d49290_32 s_140001140_32
#define s_1453f7240_0 s_140ea4b40_0
#define s_140ea4b40_0 s_140613120_0

struct s_141d49290_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[42];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d49290_33) == 136, "");

struct s_140613120_0;

int32_t sub_141d49290(struct s_1453f7240_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
