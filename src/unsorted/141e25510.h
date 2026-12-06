#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e25510_32 s_140211a60_33

struct s_141e25510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4208];
    uint64_t f0x1080_64;
    uint16_t f0x1088_16;
    uint16_t f0x108a_16;
    uint8_t _pad_0x108c[4];
    uint64_t f0x1090_64;
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e25510_0) == 4256, "");

struct s_141e25510_0;

uint64_t sub_141e25510(struct s_141e25510_0 *a1);

#ifdef __cplusplus
}
#endif
