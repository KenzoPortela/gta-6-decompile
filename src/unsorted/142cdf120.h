#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cdf120_33 s_1400016d0_33
#define s_142cdf120_1 s_14055b390_1
#define s_142cdf120_32 s_140001440_34
#define s_142cdf120_38 s_140293fa0_33
#define s_142cdf120_40 s_140057c80_38

struct s_142cdf120_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf120_34) == 144, "");
struct s_142cdf120_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf120_35) == 40, "");
struct s_142cdf120_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf120_36) == 48, "");
struct s_142cdf120_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf120_37) == 282, "");
struct s_142cdf120_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf120_39) == 24, "");
#define s_142cdf120_41 class_146628a10

struct s_14055b390_1;

uint64_t class_14635cb00__vf20(uint64_t a1, struct s_142cdf120_1 *a2);

#ifdef __cplusplus
}
#endif
