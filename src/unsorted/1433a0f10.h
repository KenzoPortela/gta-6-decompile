#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433a0f10_32 s_140070be0_32
#define s_1433a0f10_33 s_140070be0_33

struct s_1433a0f10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[68];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a0f10_0) == 127, "");

struct s_14095b900_0;
struct s_1433a0f10_0;

void sub_1433a0f10(struct s_1433a0f10_0 *a1, struct s_14095b900_0 *a2);

#ifdef __cplusplus
}
#endif
