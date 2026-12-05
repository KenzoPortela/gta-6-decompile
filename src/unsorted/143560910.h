#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143560910_0 s_14001b020_1
#define s_143560910_33 s_140060340_1

struct s_143560910_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143560910_32) == 19, "");

struct s_14001b020_1;

void sub_143560910(struct s_143560910_0 *a1);

#ifdef __cplusplus
}
#endif
