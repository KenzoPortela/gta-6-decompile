#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c349b0_32 s_1409cd730_0

struct s_141c349b0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[10];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c349b0_0) == 80, "");

struct s_141c349b0_0;

void sub_141c349b0(struct s_141c349b0_0 *a1);

#ifdef __cplusplus
}
#endif
