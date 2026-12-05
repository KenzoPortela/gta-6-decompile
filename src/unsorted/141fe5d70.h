#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe5d70_33 s_140003340_34
#define s_141fe5d70_34 s_140003340_34

struct s_141fe5d70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe5d70_32) == 184, "");

struct class_146393b60;

int32_t sub_141fe5d70(struct class_146393b60 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
