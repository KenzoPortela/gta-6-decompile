#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142974740_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974740_0) == 100, "");
struct s_142974740_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974740_32) == 24, "");
struct s_142974740_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142974740_33) == 24, "");

struct s_142974740_0;

void sub_142974740(struct s_142974740_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
