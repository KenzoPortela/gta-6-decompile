#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143399680_16 s_140070be0_32
#define s_143399680_32 s_140070be0_32

struct s_143399680_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143399680_0) == 133, "");

struct s_143399680_0;

void sub_143399680(struct s_143399680_0 *a1);

#ifdef __cplusplus
}
#endif
