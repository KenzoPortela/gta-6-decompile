#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef0cb0_32 s_140014c20_0

struct s_142ef0cb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[46];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef0cb0_0) == 84, "");

struct s_142ef0cb0_0;

uint64_t sub_142ef0cb0(struct s_142ef0cb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
