#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b78770_32 {
    uint8_t _pad_0x0[3856];
    uint16_t f0xf10_16;
    uint8_t _pad_0xf12[6];
    uint64_t f0xf18_64;
    uint16_t f0xf20_16;
    uint8_t _pad_0xf22[6];
    uint64_t f0xf28_64;
    uint16_t f0xf30_16;
    uint8_t _pad_0xf32[6];
    uint64_t f0xf38_64;
    uint8_t _pad_0xf40[64];
    uint16_t f0xf80_16;
    uint8_t _pad_0xf82[6];
    uint64_t f0xf88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b78770_32) == 3984, "");

extern uint8_t g_1499783a8[];
extern uint8_t g_1499783b0[];
extern uint8_t g_1499783b8[];
extern uint8_t g_1499783c0[];
extern uint8_t g_1499783c8[];
extern uint8_t g_149978418[];
extern uint8_t g_149979da0[];

uint64_t sub_143b78770(void);

#ifdef __cplusplus
}
#endif
