#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdfe70_0 s_1400016d0_33

struct s_141bdfc80_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdfc80_1) == 88, "");

struct s_141bdfc80_1;
struct s_1400016d0_33;

void sub_141bdfc80(struct s_141bdfe70_0 *a1, struct s_141bdfc80_1 *a2);

#ifdef __cplusplus
}
#endif
