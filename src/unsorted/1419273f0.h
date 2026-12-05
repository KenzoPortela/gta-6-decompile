#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419273f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419273f0_0) == 140, "");

struct s_1419273f0_0;

int32_t sub_1419273f0(struct s_1419273f0_0 *a1);

#ifdef __cplusplus
}
#endif
