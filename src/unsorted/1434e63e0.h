#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434e63e0_0 s_1401774e0_36

struct s_1434e63e0_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[16];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434e63e0_32) == 117, "");

struct class_146412c90;

void *sub_1434e63e0(struct class_146412c90 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
