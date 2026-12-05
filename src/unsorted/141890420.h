#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141890420_33 s_14006c4f0_35
#define s_141890420_34 s_1401d71a0_32
#define s_141890420_35 s_140001440_32

struct s_141890420_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890420_0) == 16, "");
struct s_141890420_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890420_32) == 81, "");
struct s_141890420_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890420_36) == 40, "");

struct s_141890420_0;

uint64_t sub_141890420(struct s_141890420_0 *a1, uint64_t a2);
float sub_1418909c0(uint128_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
