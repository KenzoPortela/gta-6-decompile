#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d1d80_32 s_140001550_32
#define s_1453d1d80_33 s_140003a10_33
#define s_1453d1d80_34 s_140003fc0_33

struct s_1453d1d80_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d1d80_0) == 36, "");

struct s_1453d1d80_0;

struct s_1453d1d80_0 *sub_1453d1d80(struct s_1453d1d80_0 *a1);

#ifdef __cplusplus
}
#endif
