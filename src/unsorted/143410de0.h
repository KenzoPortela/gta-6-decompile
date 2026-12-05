#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143410de0_0 s_140afa170_0

struct s_143410de0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[10];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143410de0_32) == 42, "");

struct s_140afa170_0;

void sub_143410de0(struct s_143410de0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
