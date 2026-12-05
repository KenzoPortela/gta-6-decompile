#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142109040_0 s_14012d160_32
#define s_1450718c0_0 s_1400016d0_33

struct s_142109040_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[34];
    uint16_t f0x2a68_16;
    uint8_t f0x2a6a_8;
    uint8_t _pad_0x2a6b[1];
    uint16_t f0x2a6c_16;
    uint8_t f0x2a6e_8;
    uint8_t _pad_0x2a6f[177];
    uint16_t f0x2b20_16;
    uint8_t f0x2b22_8;
    uint8_t _pad_0x2b23[49];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
    uint8_t _pad_0x2b5b[993];
    uint16_t f0x2f3c_16;
    uint8_t f0x2f3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142109040_32) == 12095, "");

struct s_14012d160_32;
struct s_1400016d0_33;

int32_t sub_142109040(struct s_142109040_0 *a1, struct s_1450718c0_0 *a2);

#ifdef __cplusplus
}
#endif
