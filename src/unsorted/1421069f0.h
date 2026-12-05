#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421069f0_0 s_140145b90_0

struct s_1421069f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[19];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421069f0_32) == 112, "");

struct s_140145b90_0;

void sub_1421069f0(struct s_1421069f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
