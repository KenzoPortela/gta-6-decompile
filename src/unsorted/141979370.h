#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141979370_32 s_1400016d0_33
#define s_141979370_33 s_14006bfa0_0
#define s_141979370_0 s_141978cc0_0
#define s_141979370_35 s_1402da0c0_54
#define s_141979370_36 s_14003d350_38
#define s_141979370_37 s_14003d350_38
#define s_141979370_38 s_140006c10_32
#define s_141979370_39 s_1400027a0_34
#define s_141979370_40 s_1400b6b80_33
#define s_141979370_41 s_140095710_34
#define s_141979370_42 s_14025f410_34
#define s_141979370_43 s_1400019e0_34
#define s_141979370_44 s_14025e1e0_0

struct s_141979370_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[68];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[14];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[192];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979370_1) == 364, "");
struct s_141979370_34 {
    uint8_t _pad_0x0[2117];
    uint8_t f0x845_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979370_34) == 2118, "");

struct s_141978cc0_0;
struct s_141979370_1;

int32_t sub_141979370(struct s_141979370_0 *a1, struct s_141979370_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
