#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccc130_33 s_1401808c0_33
#define s_143ccc130_34 s_140007b80_0

struct s_143ccc130_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccc130_32) == 58, "");

uint64_t sub_143ccc130(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
