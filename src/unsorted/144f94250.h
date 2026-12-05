#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f94280_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1040];
    uint32_t f0x41c_32;
    uint8_t _pad_0x420[24];
    uint8_t f0x438_8;
    uint8_t _pad_0x439[1399];
    uint8_t f0x9b0_8;
    uint8_t _pad_0x9b1[63];
    uint16_t f0x9f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f94280_0) == 2546, "");

struct s_144f94280_0;

int8_t sub_144f94250(void *a1);
int8_t sub_144f94280(struct s_144f94280_0 *a1);

#ifdef __cplusplus
}
#endif
