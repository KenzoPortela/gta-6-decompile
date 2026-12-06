#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ab5c90_32 s_140b5adc0_32

struct s_145ab5c90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab5c90_0) == 56, "");

struct s_145ab5c90_0;

uint64_t sub_145ab5c90(struct s_145ab5c90_0 *a1);

#ifdef __cplusplus
}
#endif
