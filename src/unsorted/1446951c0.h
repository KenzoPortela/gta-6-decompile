#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446951c0_2 s_14003d350_38
#define s_1446951c0_3 s_140001830_35
#define s_1446951c0_32 s_1400019e0_34

struct s_1446951c0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[24];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[20];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[36];
    uint8_t f0x1c8_8;
    uint8_t _pad_0x1c9[7];
    uint64_t f0x1d0_64;
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446951c0_0) == 473, "");

struct s_1446951c0_0;
struct s_14003d350_38;
struct s_140001830_35;

void sub_1446951c0(struct s_1446951c0_0 *a1, uint32_t a2, struct s_1446951c0_2 *a3, struct s_1446951c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
