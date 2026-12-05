#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339e9e0_16 s_140070be0_32
#define s_14339e9e0_32 s_140070be0_32

struct s_14339e9e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339e9e0_0) == 121, "");

struct s_14339e9e0_0;
struct s_140070be0_32;

struct s_14339e9e0_16 *sub_14339e9e0(struct s_14339e9e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
