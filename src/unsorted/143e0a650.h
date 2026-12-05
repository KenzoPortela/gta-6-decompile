#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e0a650_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a650_0) == 32, "");

struct s_143e0a650_0;

void sub_143e0a650(struct s_143e0a650_0 *a1, uint32_t a2, uint32_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
