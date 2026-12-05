#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b97f50_0 s_141b97e80_0
#define s_141b97f50_32 s_140001440_32

struct s_141b97e80_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[8];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b97e80_0) == 182, "");
struct s_141b97f50_33 {
    uint8_t _pad_0x0[6];
    uint32_t f0x6_32;
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b97f50_33) == 14, "");
struct s_141b97f50_34 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
    uint16_t f0x7_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b97f50_34) == 9, "");

struct s_141b97e80_0;
struct s_141b97e80_0;

void sub_141b97e80(struct s_141b97e80_0 *a1);
uint64_t sub_141b97f50(struct s_141b97f50_0 *a1);

#ifdef __cplusplus
}
#endif
