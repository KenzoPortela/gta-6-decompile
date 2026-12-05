#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d0cf50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0cf50_0) == 80, "");
struct s_141d0cf50_1 {
    uint8_t _pad_0x0[284];
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0cf50_1) == 286, "");

struct s_141d0cf50_0;
struct s_141d0cf50_1;

extern uint8_t g_1468bed10[];

int8_t sub_141d0cf50(struct s_141d0cf50_0 *a1, struct s_141d0cf50_1 *a2);

#ifdef __cplusplus
}
#endif
