#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412aa890_32 s_1400854e0_0
#define s_1412aa890_33 s_1400854e0_0
#define s_1412aa890_34 s_1400854e0_0
#define s_1412aa890_35 s_1400854e0_0

struct s_1412aa890_0 {
    uint8_t _pad_0x0[37728];
    uint32_t f0x9360_32;
    uint32_t f0x9364_32;
    uint8_t _pad_0x9368[4376];
    uint32_t f0xa480_32;
    uint8_t _pad_0xa484[12];
    uint64_t f0xa490_64;
    uint8_t _pad_0xa498[16];
    uint32_t f0xa4a8_32;
    uint8_t _pad_0xa4ac[580];
    uint64_t f0xa6f0_64;
    uint32_t f0xa6f8_32;
    uint32_t f0xa6fc_32;
    uint8_t _pad_0xa700[4];
    uint8_t f0xa704_8;
    uint8_t _pad_0xa705[275];
    uint32_t f0xa818_32;
    uint8_t _pad_0xa81c[580];
    uint64_t f0xaa60_64;
    uint32_t f0xaa68_32;
    uint32_t f0xaa6c_32;
    uint8_t _pad_0xaa70[4];
    uint8_t f0xaa74_8;
    uint8_t _pad_0xaa75[275];
    uint32_t f0xab88_32;
    uint8_t _pad_0xab8c[580];
    uint64_t f0xadd0_64;
    uint32_t f0xadd8_32;
    uint32_t f0xaddc_32;
    uint8_t _pad_0xade0[4];
    uint8_t f0xade4_8;
    uint8_t _pad_0xade5[275];
    uint32_t f0xaef8_32;
    uint8_t _pad_0xaefc[580];
    uint64_t f0xb140_64;
    uint32_t f0xb148_32;
    uint32_t f0xb14c_32;
    uint8_t _pad_0xb150[4];
    uint8_t f0xb154_8;
    uint8_t _pad_0xb155[267];
    uint32_t f0xb260_32;
    uint8_t _pad_0xb264[28];
    uint32_t f0xb280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aa890_0) == 45700, "");

struct s_1412aa890_0;

void sub_1412aa880(void *a1);
void sub_1412aa890(struct s_1412aa890_0 *a1);

#ifdef __cplusplus
}
#endif
