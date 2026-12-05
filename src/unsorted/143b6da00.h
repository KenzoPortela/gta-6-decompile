#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b6da00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6da00_0) == 22, "");

struct s_143b6da00_0;

void sub_143b6da00(struct s_143b6da00_0 *a1, float a2, float a3, uint16_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
