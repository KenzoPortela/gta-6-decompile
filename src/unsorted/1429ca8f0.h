#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429ca930_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ca930_1) == 84, "");
struct s_1429ca9b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ca9b0_0) == 84, "");

struct s_1429ca930_1;
struct s_1429ca9b0_0;

struct s_1429ca9b0_0 *sub_1429ca8f0(void);
void sub_1429ca920(uint64_t a1, struct s_1429ca9b0_0 *a2);
void sub_1429ca930(uint64_t a1, struct s_1429ca930_1 *a2);
struct s_1429ca9b0_0 *sub_1429ca9b0(struct s_1429ca9b0_0 *a1);

#ifdef __cplusplus
}
#endif
