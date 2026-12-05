#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414084e0_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[19];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414084e0_32) == 160, "");
#define s_1414084e0_0 class_146703960

struct class_146703960;

extern const uint8_t g_146703960[];

struct class_146703960 *sub_1414084a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
