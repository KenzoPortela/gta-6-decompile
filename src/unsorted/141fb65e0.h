#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb65e0_0 s_140145b90_0

struct s_141fb65e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint16_t f0x30_16;
    uint8_t f0x32_8;
    uint32_t f0x33_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb65e0_32) == 55, "");

struct s_140145b90_0;

void sub_141fb65e0(struct s_141fb65e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
