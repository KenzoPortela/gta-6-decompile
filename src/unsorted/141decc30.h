#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141decc30_0 s_140141730_0

struct s_141decc30_32 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[83];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141decc30_32) == 201, "");

struct class_146186300;

void sub_141decc30(struct class_146186300 *a1);

#ifdef __cplusplus
}
#endif
