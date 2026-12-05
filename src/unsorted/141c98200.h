#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c98200_3 s_140005a50_0
#define s_141c98200_32 s_140003ab0_36
#define s_141c98200_35 s_140003340_34
#define s_141c98200_37 s_140003340_34
#define s_141c98200_39 s_140007f90_1

struct s_141c98200_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[444];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[120];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[180];
    uint32_t f0x30c_32;
    uint8_t _pad_0x310[4];
    uint32_t f0x314_32;
    uint8_t _pad_0x318[35];
    uint8_t f0x33b_8;
    uint8_t f0x33c_8;
    uint8_t f0x33d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c98200_0) == 830, "");
struct s_141c98200_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c98200_34) == 32, "");
struct s_141c98200_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c98200_36) == 32, "");
struct s_141c98200_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c98200_38) == 16, "");
#define s_141c98200_33 class_1462e6510

struct s_141c98200_0;
struct s_140005a50_0;

extern uint8_t g_148009678[];

void sub_141c98200(struct s_141c98200_0 *a1, uint128_t a2, uint128_t a3, struct s_141c98200_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
