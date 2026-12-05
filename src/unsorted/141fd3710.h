#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd3710_34 s_141430f40_0
#define s_141fd3710_35 s_140004ce0_1
#define s_141fd3710_36 s_1400b3550_70

struct s_141fd3710_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd3710_1) == 24, "");
struct s_141fd3710_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd3710_32) == 141, "");
struct s_141fd3710_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd3710_33) == 48, "");

struct s_141fd3710_1;

void sub_141fd3710(void *a1, struct s_141fd3710_1 *a2);

#ifdef __cplusplus
}
#endif
