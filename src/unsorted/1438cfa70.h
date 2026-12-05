#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438cfa70_32 s_1400019e0_34
#define s_1438cfa70_33 s_140001440_32
#define s_1438cfa70_34 s_14000e2a0_37

struct s_1438cfa70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1586];
    uint8_t f0x64a_8;
    uint8_t _pad_0x64b[105];
    uint32_t f0x6b4_32;
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cfa70_0) == 1724, "");

struct s_1438cfa70_0;

void sub_1438cfa70(struct s_1438cfa70_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
