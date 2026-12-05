#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141213170_1 s_140fdecc0_1

struct s_1419819a0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[448];
    uint64_t f0x294_64;
    uint8_t _pad_0x29c[4];
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint16_t f0x2b8_16;
    uint8_t _pad_0x2ba[2];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[16];
    uint8_t f0x2d0_8;
    uint8_t _pad_0x2d1[3];
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[60];
    uint32_t f0x314_32;
    uint8_t _pad_0x318[208];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419819a0_0) == 1008, "");

struct class_1466a92e0;
struct s_140fdecc0_1;

extern const uint8_t g_1466a92e0[];
extern uint8_t g_146dc49b2;

void sub_1419819a0(struct class_1466a92e0 *a1);

#ifdef __cplusplus
}
#endif
