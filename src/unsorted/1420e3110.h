#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e3110_33 s_140194660_32

struct s_1420e3110_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[111];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[28];
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3110_32) == 196, "");

struct s_14004dc20_0;

int32_t class_1466153b0__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
