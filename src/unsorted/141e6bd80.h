#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e6bd80_0 s_14128b5a0_37
#define s_141e6bd80_32 s_1400095e0_32
#define s_141e6bd80_33 s_140061300_0
#define s_141e6bd80_36 s_140343b00_0

struct s_141e6bd80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6bd80_34) == 24, "");
struct s_141e6bd80_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6bd80_35) == 24, "");

struct s_14128b5a0_37;

void sub_141e6bd80(struct s_141e6bd80_0 *a1);

#ifdef __cplusplus
}
#endif
