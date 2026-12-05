#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143867fc0_33 s_1400016d0_33
#define s_143867fc0_32 s_141805600_35

struct s_143867fc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[12];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[1];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867fc0_0) == 290, "");
struct s_143867fc0_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[630];
    uint16_t f0x2cbc_16;
    uint8_t f0x2cbe_8;
    uint8_t _pad_0x2cbf[217];
    uint16_t f0x2d98_16;
    uint8_t f0x2d9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143867fc0_1) == 11675, "");

struct s_143867fc0_0;
struct s_143867fc0_1;

void sub_143867fc0(struct s_143867fc0_0 *a1, struct s_143867fc0_1 *a2);

#ifdef __cplusplus
}
#endif
