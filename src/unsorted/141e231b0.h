#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e231b0_1 s_140005030_32
#define s_141e231b0_33 s_14001cf20_0

struct s_141e231b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e231b0_0) == 41, "");
struct s_141e231b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e231b0_32) == 24, "");

struct s_141e231b0_0;
struct s_140005030_32;

void sub_141e231b0(struct s_141e231b0_0 *a1, struct s_141e231b0_1 *a2);

#ifdef __cplusplus
}
#endif
