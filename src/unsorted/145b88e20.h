#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b88f60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[3];
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b88f60_0) == 104, "");

struct class_1463dc000;
struct class_1463dc0e0;
struct s_145b88f60_0;

extern const v256_t g_14616caa0;

void sub_145b88e20(void);
struct s_145b88f60_0 *sub_145b88f60(struct s_145b88f60_0 *a1);

#ifdef __cplusplus
}
#endif
