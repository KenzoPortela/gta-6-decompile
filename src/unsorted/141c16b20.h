#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c16b20_33 s_1400016d0_33
#define s_141c16b20_36 s_1401eb240_34
#define s_141c16b20_0 s_141b9c490_2
#define s_141c16b20_32 s_140001550_32
#define s_141c16b20_35 s_1400b1780_35
#define s_141c16b20_37 s_140007b80_0
#define s_141c16b20_38 s_140003a10_33
#define s_141c16b20_39 s_140003a10_33
#define s_141c16b20_40 s_140003a10_33
#define s_141c16b20_41 s_140003a10_33

struct s_141c16b20_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[376];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[596];
    uint32_t f0x3ec_32;
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c16b20_34) == 1016, "");

struct s_141b9c490_2;

void *sub_141c16b20(struct s_141c16b20_0 *a1);

#ifdef __cplusplus
}
#endif
