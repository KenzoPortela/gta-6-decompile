#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14149ab00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint32_t f0x16_32;
    uint32_t f0x1a_32;
    uint32_t f0x1e_32;
    uint32_t f0x22_32;
    uint32_t f0x26_32;
    uint32_t f0x2a_32;
    uint32_t f0x2e_32;
    uint32_t f0x32_32;
    uint32_t f0x36_32;
    uint32_t f0x3a_32;
    uint32_t f0x3e_32;
    uint32_t f0x42_32;
    uint32_t f0x46_32;
    uint32_t f0x4a_32;
    uint32_t f0x4e_32;
    uint32_t f0x52_32;
    uint32_t f0x56_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ab00_1) == 90, "");
#define s_14149ab00_0 class_1465f83e0

struct class_1465f83e0;
struct s_140140740_2;
struct s_140140740_3;
struct s_14149ab00_1;

int8_t sub_14149ab00(struct class_1465f83e0 *a1, struct s_14149ab00_1 *a2);

#ifdef __cplusplus
}
#endif
