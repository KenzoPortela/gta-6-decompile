#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f75eb0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[28];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f75eb0_1) == 85, "");
struct s_141f75eb0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f75eb0_2) == 85, "");

struct s_141f75eb0_1;
struct s_141f75eb0_2;

extern uint8_t g_1475df1e8[];

void sub_141f75eb0(uint8_t a1, struct s_141f75eb0_1 *a2, struct s_141f75eb0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
