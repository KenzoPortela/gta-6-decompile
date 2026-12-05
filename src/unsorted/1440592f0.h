#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440592f0_33 s_140057970_32

struct s_1440592f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[16];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440592f0_32) == 376, "");

extern uint64_t g_1499a41d8;
extern uint8_t g_1499a41e0[];

void *sub_1440592f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
