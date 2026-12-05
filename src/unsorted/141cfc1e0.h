#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cfc1e0_0 s_1405d8860_0

struct s_141cfc1e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfc1e0_32) == 28, "");
struct s_141cfc1e0_33 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfc1e0_33) == 80, "");

struct s_1405d8860_0;

int8_t sub_141cfc1e0(struct s_141cfc1e0_0 *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
