#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145033fd0_0 s_14004e970_0

struct s_145033fd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145033fd0_32) == 29, "");

struct s_14004e970_0;

void sub_145033fd0(struct s_145033fd0_0 *a1);

#ifdef __cplusplus
}
#endif
