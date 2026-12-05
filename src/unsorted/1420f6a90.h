#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420f6a90_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[10];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[221];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f6a90_32) == 324, "");
#define s_1420f6a90_0 class_146627820

struct class_146627820;

void *sub_1420f6a90(struct class_146627820 *a1);

#ifdef __cplusplus
}
#endif
