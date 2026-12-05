#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cc9a0_0 s_1400552e0_1

struct s_1451cc9a0_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[11];
    uint8_t f0x63_8;
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cc9a0_32) == 148, "");

struct s_1400552e0_1;

int32_t sub_1451cc9a0(struct s_1451cc9a0_0 *a1);

#ifdef __cplusplus
}
#endif
