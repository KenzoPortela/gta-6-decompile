#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfdd40_34 s_14121e4b0_38

struct s_143dfdd40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdd40_0) == 24, "");
struct s_143dfdd40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdd40_32) == 24, "");
struct s_143dfdd40_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdd40_33) == 40, "");

struct s_143dfdd40_0;

uint64_t sub_143dfdd40(struct s_143dfdd40_0 *a1);

#ifdef __cplusplus
}
#endif
