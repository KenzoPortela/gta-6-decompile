#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145570740_32 s_140001440_32
#define s_145570740_34 s_14000cce0_40
#define s_145570740_35 s_14003d350_38
#define s_145570740_36 s_1400019e0_34

struct s_145570740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570740_0) == 88, "");
struct s_145570740_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[41];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570740_33) == 106, "");

struct s_145570740_0;

void sub_145570740(struct s_145570740_0 *a1);

#ifdef __cplusplus
}
#endif
