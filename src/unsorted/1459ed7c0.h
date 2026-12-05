#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459ed7c0_0 s_141ffca00_0
#define s_1459ed7c0_32 s_14020a340_34

struct s_1459ed7c0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ed7c0_1) == 108, "");

struct s_141ffca00_0;
struct s_1459ed7c0_1;

void sub_1459ed7c0(struct s_1459ed7c0_0 *a1, struct s_1459ed7c0_1 *a2);

#ifdef __cplusplus
}
#endif
