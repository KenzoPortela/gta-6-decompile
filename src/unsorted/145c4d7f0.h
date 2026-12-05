#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b69400_0 s_140004850_16

struct s_145c4d7f0_1 {
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[63];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[131];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c4d7f0_1) == 288, "");

struct s_140004850_16;
struct s_145c4d7f0_1;

void sub_145c4d7f0(struct s_140b69400_0 *a1, struct s_145c4d7f0_1 *a2);

#ifdef __cplusplus
}
#endif
