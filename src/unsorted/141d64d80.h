#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d64d80_0 s_140026830_32
#define s_141d64d80_33 s_140005030_32

struct s_141d64d80_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d64d80_32) == 66, "");

struct s_140026830_32;

int8_t sub_141d64d80(struct s_141d64d80_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
