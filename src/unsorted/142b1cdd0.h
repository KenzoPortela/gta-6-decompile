#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b1cf10_0 s_142b1ce10_0

struct s_142b1ce10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1ce10_0) == 120, "");

struct s_142b1ce10_0;
struct s_142b1ce10_0;

void sub_142b1cdd0(uint32_t a1);
void sub_142b1ce10(struct s_142b1ce10_0 *a1);
void sub_142b1cf10(struct s_142b1cf10_0 *a1);

#ifdef __cplusplus
}
#endif
