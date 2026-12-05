#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145087a20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145087a20_32) == 93, "");

extern uint8_t g_14765fa58[];

void sub_145087a20(void *a1);
int8_t sub_145088750(void);
uint64_t sub_145088760(void *a1);

#ifdef __cplusplus
}
#endif
