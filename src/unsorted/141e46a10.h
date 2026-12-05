#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e46a10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e46a10_32) == 264, "");
struct s_141e46a10_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e46a10_33) == 264, "");
struct s_141e46a10_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e46a10_34) == 264, "");
struct s_141e46a10_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[252];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e46a10_35) == 264, "");
struct s_141e46a10_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[252];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e46a10_36) == 264, "");

extern uint64_t g_147bdfda0;
extern uint32_t g_147bdfdd0;
extern uint8_t g_147bdfdd7;

int32_t sub_141e46a10(void *a1);

#ifdef __cplusplus
}
#endif
