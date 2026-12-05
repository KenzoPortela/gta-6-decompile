#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446a42d0_0 s_1400044d0_32
#define s_1446a42d0_32 s_140001440_34
#define s_1446a42d0_33 s_140001440_34
#define s_1446a42d0_34 s_140001440_34
#define s_1446a42d0_35 s_140080cb0_32
#define s_1446a42d0_36 s_140001440_32
#define s_1446a42d0_37 s_140050480_35
#define s_1446a42d0_38 s_140069d60_32
#define s_1446a42d0_40 s_140002320_36
#define s_1446a42d0_42 s_140001440_34

struct s_1446a42d0_41 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[84];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a42d0_41) == 180, "");
#define s_1446a42d0_1 class_14638e010
#define s_1446a42d0_39 class_146399310

struct s_1400044d0_32;
#define s_1446a42d0_1 class_14638e010
struct class_14638e010;

uint64_t sub_1446a42d0(struct s_1446a42d0_0 *a1, struct s_1446a42d0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
