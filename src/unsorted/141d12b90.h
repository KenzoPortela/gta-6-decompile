#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d12b90_0 s_140145b90_0

struct s_141d12b90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d12b90_32) == 244, "");

struct s_140145b90_0;

void sub_141d12b90(struct s_141d12b90_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
