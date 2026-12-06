#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd9f30_1 s_14055b390_1
#define s_142cd9f30_32 s_140004ce0_1

struct s_142cd9f30_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2776];
    uint64_t f0xb10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd9f30_16) == 2840, "");

struct s_14055b390_1;
struct s_142cd9f30_16;

struct s_142cd9f30_16 *class_14634f3a0__vf19(uint64_t a1, struct s_142cd9f30_1 *a2);

#ifdef __cplusplus
}
#endif
