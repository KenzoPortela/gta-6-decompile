#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286f490_0 s_140001440_32
#define s_14286f490_34 s_14041e7b0_33

struct s_14286f490_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[236];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[16];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f490_32) == 325, "");
struct s_14286f490_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286f490_33) == 4232, "");

struct s_140001440_32;

void sub_14286f490(struct s_14286f490_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
