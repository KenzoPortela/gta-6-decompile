#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141af2fc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[51];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[512];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint8_t f0x25c_8;
    uint8_t _pad_0x25d[27];
    uint64_t f0x278_64;
    uint32_t f0x280_32;
    uint8_t _pad_0x284[4];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[28];
    uint32_t f0x2b0_32;
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af2fc0_0) == 693, "");
struct s_141af3020_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t f0x214_8;
    uint8_t _pad_0x215[3];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[28];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af3020_0) == 588, "");

struct s_141af2fc0_0;
struct s_141af3020_0;

int8_t sub_141af2fc0(struct s_141af2fc0_0 *a1);
int32_t sub_141af3020(struct s_141af3020_0 *a1);

#ifdef __cplusplus
}
#endif
