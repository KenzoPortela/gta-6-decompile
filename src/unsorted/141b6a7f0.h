#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6a870_32 s_141b6a870_16

struct s_141b6a7f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[296];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6a7f0_0) == 496, "");
struct s_141b6a870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6a870_0) == 16, "");
struct s_141b6a870_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6a870_16) == 148, "");

struct s_141b6a7f0_0;
struct s_141b6a870_0;

void sub_141b6a7f0(struct s_141b6a7f0_0 *a1);
void sub_141b6a870(struct s_141b6a870_0 *a1);

#ifdef __cplusplus
}
#endif
