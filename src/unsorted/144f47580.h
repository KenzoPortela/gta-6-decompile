#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f47580_32 s_140082570_33

struct s_144f47580_33 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[13];
    uint16_t f0xd1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f47580_33) == 211, "");

int8_t sub_144f47580(uint32_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
