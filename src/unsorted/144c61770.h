#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c61810_32 s_144c61810_16

struct s_144c61810_16 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c61810_16) == 114, "");
#define s_144c61810_0 class_146713160

struct class_146713160;

void sub_144c61810(struct class_146713160 *a1, uint128_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
