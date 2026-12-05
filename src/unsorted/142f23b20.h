#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f23b20_0 {
    uint8_t _pad_0x0[5120];
    uint32_t f0x1400_32;
    uint8_t _pad_0x1404[60];
    uint8_t f0x1440_8;
    uint8_t _pad_0x1441[47];
    uint8_t f0x1470_8;
    uint8_t _pad_0x1471[47];
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[20];
    uint32_t f0x14b8_32;
    uint8_t _pad_0x14bc[20];
    uint32_t f0x14d0_32;
    uint8_t _pad_0x14d4[188];
    uint8_t f0x1590_8;
    uint8_t _pad_0x1591[31];
    uint16_t f0x15b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f23b20_0) == 5554, "");

struct s_142f23b20_0;

void sub_142f23b20(struct s_142f23b20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
