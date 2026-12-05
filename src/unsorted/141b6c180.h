#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6c180_32 s_140094bc0_1
#define s_141b6c200_0 s_1404eacc0_0

struct s_141b6c1d0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[63];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[28];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6c1d0_0) == 205, "");
struct s_141b6c200_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[320];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6c200_32) == 344, "");

struct class_146682670;
struct class_146682770;
struct s_1404eacc0_0;

int32_t sub_141b6c1d0(struct class_146682670 *a1, float a2, uint64_t a3);
void sub_141b6c200(struct s_141b6c200_0 *a1);

#ifdef __cplusplus
}
#endif
