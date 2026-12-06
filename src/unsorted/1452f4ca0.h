#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f4ca0_16 s_1400016d0_33
#define s_1452f4ca0_32 s_1400016d0_33
#define s_1452f4ca0_0 s_14066d780_0
#define s_1452f4ca0_37 s_1400019e0_34

struct s_1452f4ca0_33 {
    uint8_t _pad_0x0[146];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[4];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f4ca0_33) == 154, "");
struct s_1452f4ca0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[134];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f4ca0_34) == 148, "");
struct s_1452f4ca0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[817];
    uint8_t f0x33d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f4ca0_35) == 830, "");
struct s_1452f4ca0_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[781];
    uint8_t f0x33d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f4ca0_36) == 830, "");

struct s_14066d780_0;

void sub_1452f4ca0(struct s_1452f4ca0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
