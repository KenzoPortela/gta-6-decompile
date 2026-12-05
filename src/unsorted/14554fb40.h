#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14554fb40_32 s_1400095a0_32

struct s_14554fb40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554fb40_0) == 60, "");

struct s_14554fb40_0;

void sub_14554fb40(struct s_14554fb40_0 *a1);

#ifdef __cplusplus
}
#endif
