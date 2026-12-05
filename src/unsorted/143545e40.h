#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143545e40_0 s_1400016d0_33
#define s_143545e40_32 s_1401f7500_49

struct s_143545e40_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint8_t f0xa8_8;
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143545e40_1) == 170, "");

struct s_1400016d0_33;
struct s_143545e40_1;

extern uint32_t g_149aa31b8;

int8_t sub_143545e40(struct s_143545e40_0 *a1, struct s_143545e40_1 *a2);

#ifdef __cplusplus
}
#endif
