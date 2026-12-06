#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452361a0_1 s_14006be10_32
#define s_1452361a0_33 s_14007f130_32
#define s_1452361a0_34 s_142a80e60_35

struct s_1452361a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[144];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452361a0_0) == 210, "");
#define s_1452361a0_32 class_146628a10

struct s_1452361a0_0;
struct s_14006be10_32;

uint64_t sub_1452361a0(struct s_1452361a0_0 *a1, struct s_1452361a0_1 *a2);

#ifdef __cplusplus
}
#endif
