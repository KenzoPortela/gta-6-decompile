#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a48e0_36 s_1400ea7f0_33
#define s_1454a48e0_37 s_1400ea7f0_34
#define s_1454a48e0_0 s_1454a4610_0
#define s_1454a48e0_32 s_1400065c0_32
#define s_1454a48e0_33 s_140040120_33
#define s_1454a48e0_35 s_14003d350_38

struct s_1454a48e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a48e0_34) == 56, "");

struct s_1454a4610_0;

void sub_1454a48e0(struct s_1454a48e0_0 *a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
