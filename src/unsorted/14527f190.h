#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14527f190_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[63];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[104];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527f190_0) == 228, "");

struct s_14527f190_0;

struct s_14527f190_0 *sub_14527f190(struct s_14527f190_0 *a1);

#ifdef __cplusplus
}
#endif
