#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bca870_0 s_140200b10_0

struct s_142bca870_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bca870_1) == 76, "");

struct s_140200b10_0;
struct s_142bca870_1;

void sub_142bca870(struct s_142bca870_0 *a1, struct s_142bca870_1 *a2);

#ifdef __cplusplus
}
#endif
