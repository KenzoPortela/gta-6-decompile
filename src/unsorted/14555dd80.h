#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555dd80_0 s_1400552e0_1
#define s_14555dd80_32 s_140b182f0_34
#define s_14555dd80_33 s_140b187d0_0
#define s_14555dd80_34 s_141168a50_32

struct s_14555dd80_35 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[843];
    uint8_t f0x3a3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555dd80_35) == 932, "");

struct s_1400552e0_1;

int8_t sub_14555dd80(struct s_14555dd80_0 *a1);

#ifdef __cplusplus
}
#endif
