#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14548f330_33 s_1403e0bc0_32
#define s_14548f330_34 s_140867120_32

struct s_14548f330_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[22];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[170];
    uint16_t f0x132_16;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548f330_32) == 309, "");
#define s_14548f330_0 class_14633bd40

struct class_14633bd40;

void sub_14548f330(struct class_14633bd40 *a1);

#ifdef __cplusplus
}
#endif
