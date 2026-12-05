#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ed0ff0_32 s_140051d40_34

struct s_145ed0ff0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[313];
    uint16_t f0x151_16;
    uint8_t _pad_0x153[5];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed0ff0_0) == 936, "");

struct class_1463b0070;

int32_t sub_145ed0ff0(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
