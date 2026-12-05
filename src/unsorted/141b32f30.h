#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b32f30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b32f30_0) == 26, "");
struct s_141b32f30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b32f30_32) == 20, "");

struct s_141b32f30_0;

void sub_141b32f30(struct s_141b32f30_0 *a1);

#ifdef __cplusplus
}
#endif
