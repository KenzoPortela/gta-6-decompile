#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b448a0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b448a0_0) == 148, "");

struct s_142b432f0_0;
struct s_142b448a0_0;

struct s_142b448a0_0 *sub_142b44850(void);
void sub_142b44880(uint64_t a1, struct s_142b448a0_0 *a2);
void sub_142b44890(uint64_t a1, struct s_142b432f0_0 *a2);
struct s_142b448a0_0 *sub_142b448a0(struct s_142b448a0_0 *a1);

#ifdef __cplusplus
}
#endif
