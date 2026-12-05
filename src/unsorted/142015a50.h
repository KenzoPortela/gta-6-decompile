#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142015a50_2 s_140001440_34
#define s_142015a50_32 s_140295a80_34
#define s_142015a50_33 s_1401a0eb0_33
#define s_142015a50_34 s_1401bd830_32
#define s_142015a50_35 s_1400019e0_34

struct s_142015a50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142015a50_0) == 101, "");

struct s_142015a50_0;

int8_t sub_142015a50(struct s_142015a50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
