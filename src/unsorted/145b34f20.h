#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b34f70_0 s_1455e1d94_32

struct s_145b34f80_0 {
    uint8_t _pad_0x0[504];
    uint8_t f0x1f8_8;
    uint8_t _pad_0x1f9[7];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint8_t f0x210_8;
    uint8_t _pad_0x211[7];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint8_t _pad_0x224[4];
    uint8_t f0x228_8;
    uint8_t _pad_0x229[7];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[12];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b34f80_0) == 608, "");

struct s_1455e1d94_32;
struct s_145b34f80_0;

uint64_t sub_145b34f20(void);
void sub_145b34f70(struct s_145b34f70_0 *a1);
struct s_145b34f80_0 *sub_145b34f80(struct s_145b34f80_0 *a1);

#ifdef __cplusplus
}
#endif
