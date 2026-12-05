#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446a58c0_1 s_1400016d0_33
#define s_1446a58c0_33 s_140001440_32
#define s_1446a58c0_34 s_1400cacd0_33
#define s_1446a58c0_36 s_140007340_32

struct s_1446a58c0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a58c0_32) == 2224, "");
struct s_1446a58c0_35 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a58c0_35) == 7048, "");

struct s_1400016d0_33;

int8_t class_146663290__vf2(uint64_t a1, struct s_1446a58c0_1 *a2);

#ifdef __cplusplus
}
#endif
