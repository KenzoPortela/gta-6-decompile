#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e38240_1 s_140bb2c30_34

struct s_141e38240_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38240_0) == 20, "");
struct s_141e38240_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[392];
    uint64_t f0x18c_64;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[404];
    uint64_t f0x33c_64;
    uint8_t _pad_0x344[12];
    uint32_t f0x350_32;
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38240_32) == 856, "");
struct s_141e38240_33 {
    uint8_t _pad_0x0[380];
    uint64_t f0x17c_64;
    uint8_t _pad_0x184[12];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38240_33) == 408, "");

struct s_141e38240_0;
struct s_140bb2c30_34;

void sub_141e38240(struct s_141e38240_0 *a1, struct s_141e38240_1 *a2);

#ifdef __cplusplus
}
#endif
