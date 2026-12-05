#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424629c0_32 s_140088f00_0
#define s_1424629c0_33 s_140088f00_0

struct s_1424629c0_0 {
    uint8_t _pad_0x0[2172];
    uint32_t f0x87c_32;
    uint64_t f0x880_64;
    uint32_t f0x888_32;
    uint32_t f0x88c_32;
    uint32_t f0x890_32;
    uint32_t f0x894_32;
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[152];
    uint8_t f0x938_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424629c0_0) == 2361, "");

struct s_1424629c0_0;

void sub_1424629c0(struct s_1424629c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
