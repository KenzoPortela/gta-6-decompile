#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141281e00_32 s_1400019e0_34

struct s_141281e00_0 {
    uint8_t _pad_0x0[1904];
    uint32_t f0x770_32;
    uint8_t _pad_0x774[1036];
    uint8_t f0xb80_8;
    uint8_t _pad_0xb81[336];
    uint8_t f0xcd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281e00_0) == 3282, "");

struct s_141281e00_0;

float sub_141281e00(struct s_141281e00_0 *a1, void *a2, float a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
