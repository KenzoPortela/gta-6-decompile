#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b86980_32 s_140001440_32

struct s_142b86980_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b86980_0) == 56, "");

struct s_142b86980_0;

void sub_142b86980(struct s_142b86980_0 *a1);

#ifdef __cplusplus
}
#endif
