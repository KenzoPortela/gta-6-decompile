#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145902910_0 s_1400016d0_33

struct s_145902910_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145902910_32) == 76, "");

struct s_1400016d0_33;

int8_t sub_145902910(struct s_145902910_0 *a1);

#ifdef __cplusplus
}
#endif
