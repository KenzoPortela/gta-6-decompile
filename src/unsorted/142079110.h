#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142079110_32 s_140130150_34

struct s_142079110_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142079110_0) == 104, "");
struct s_142079110_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142079110_1) == 280, "");

struct s_142079110_0;
struct s_142079110_1;

int8_t sub_142079110(struct s_142079110_0 *a1, struct s_142079110_1 *a2);

#ifdef __cplusplus
}
#endif
