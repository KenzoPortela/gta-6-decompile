#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e6ab0_0 s_140117d30_32
#define s_1418e6ab0_34 s_140321750_0
#define s_1418e6ab0_35 s_140321750_0
#define s_1418e6ab0_36 s_141116f10_34
#define s_1418e6c80_0 s_1400016d0_33

struct s_1418e6ab0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[52];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[13];
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[2];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[20];
    uint8_t f0x73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6ab0_1) == 116, "");
struct s_1418e6ab0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[47];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6ab0_32) == 122, "");
struct s_1418e6ab0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[47];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[1494];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6ab0_33) == 1624, "");

struct s_140117d30_32;
struct s_1418e6ab0_1;
struct s_1400016d0_33;

void sub_1418e6ab0(struct s_1418e6ab0_0 *a1, struct s_1418e6ab0_1 *a2);
void sub_1418e6c50(struct s_1418e6c80_0 *a1);

#ifdef __cplusplus
}
#endif
