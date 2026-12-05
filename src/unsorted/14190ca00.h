#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190ca00_0 s_14190a140_48
#define s_14190cfb0_0 s_14190a140_48
#define s_14190ca00_35 s_140050480_35
#define s_14190ca00_36 s_140006000_32
#define s_14190ca00_37 s_140006000_32
#define s_14190ca00_38 s_140007210_32
#define s_14190cfb0_33 s_14190b8b0_33
#define s_14190d170_32 s_140c35600_32

struct s_14190ca00_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190ca00_33) == 136, "");
struct s_14190ca00_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190ca00_34) == 72, "");
struct s_14190cfb0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190cfb0_32) == 136, "");
struct s_14190d1c0_0 {
    uint8_t _pad_0x0[656];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[4];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190d1c0_0) == 716, "");
#define s_14190ca00_32 class_1462e6510

struct s_14190a140_48;
struct s_14190a140_48;
struct s_14190d1c0_0;

void *sub_14190ca00(struct s_14190ca00_0 *a1);
uint128_t sub_14190cfb0(struct s_14190cfb0_0 *a1);
void sub_14190d170(void *a1, uint64_t a2);
void sub_14190d1c0(struct s_14190d1c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
