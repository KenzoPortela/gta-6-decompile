#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330f7a0_0 s_140007de0_32
#define s_14330f7a0_33 s_140068c00_35
#define s_14330f7a0_35 s_140057c80_38

struct s_14330f7a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[25];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[24];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f7a0_1) == 75, "");
struct s_14330f7a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f7a0_32) == 282, "");
struct s_14330f7a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f7a0_34) == 24, "");

struct s_140007de0_32;
struct s_14330f7a0_1;

void sub_14330f7a0(struct s_14330f7a0_0 *a1, struct s_14330f7a0_1 *a2);

#ifdef __cplusplus
}
#endif
