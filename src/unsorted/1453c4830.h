#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c4830_0 s_1405d8860_0
#define s_1453c4830_33 s_140047d40_32

struct s_1453c4830_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c4830_32) == 28, "");

struct s_1405d8860_0;

int32_t sub_1453c4830(struct s_1453c4830_0 *a1, uint32_t a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
