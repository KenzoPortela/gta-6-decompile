#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1cd0_0 s_1416cbe00_34

struct s_14225cfc0_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[56];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225cfc0_1) == 196, "");

struct s_1416cbe00_34;
struct s_14225cfc0_1;

int32_t sub_14225cfc0(struct s_141ca1cd0_0 *a1, struct s_14225cfc0_1 *a2);

#ifdef __cplusplus
}
#endif
