#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418bc7d0_32 s_1400016d0_33
#define s_1418bca10_32 s_1400016d0_33
#define s_1418bcbc0_32 s_1400016d0_33
#define s_1418bcd00_32 s_1400016d0_33
#define s_1418bcf30_32 s_1400016d0_33
#define s_1418bcf30_33 s_1400016d0_33
#define s_1418bcf30_34 s_1400016d0_33
#define s_1418bd350_32 s_1400016d0_33
#define s_1418bd350_36 s_1400016d0_33
#define s_1418bcb80_0 s_14003c8e0_0
#define s_1418bd350_38 s_1400b2bd0_32
#define s_1418bcd00_34 s_140ced3b0_0
#define s_1418bcf30_0 s_141233b40_0
#define s_1418bc9c0_32 s_1418bc9c0_16
#define s_1418bcbc0_34 s_14003dfb0_32
#define s_1418bcd00_33 s_140183fc0_32
#define s_1418bcd00_35 s_1400019e0_34
#define s_1418bcf30_36 s_1400ca9a0_35
#define s_1418bd350_33 s_14006a130_0
#define s_1418bd350_35 s_14003d350_38
#define s_1418bd350_37 s_14003aff0_32
#define s_1418bd350_39 s_1400019e0_34
#define s_1418bd350_40 s_1400019e0_34
#define s_1418bd350_41 s_1400019e0_34
#define s_1418bd350_42 s_1400019e0_34
#define s_1418bd350_43 s_14000e2a0_37
#define s_1418bd350_44 s_1400019e0_34
#define s_141293e30_2 s_1403c5e10_32
#define s_141d83a80_2 s_1401b6170_1

struct s_1418bc9c0_16 {
    uint8_t _pad_0x0[1910];
    uint8_t f0x776_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc9c0_16) == 1911, "");
struct s_1418bcbc0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcbc0_33) == 24, "");
struct s_1418bcf30_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[360];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[72];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[22];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bcf30_35) == 520, "");
struct s_1418bd350_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bd350_34) == 128, "");
#define s_1418bcd00_0 class_1463b57f0
#define s_1418bc7d0_0 class_1463b5c60
#define s_1418bccb0_0 class_1463b5c60
#define s_1418bd350_0 class_1463b5c60
#define s_1418bc7d0_33 class_1463e5de0

struct class_1463b4f30;
struct class_1463b57f0;
struct s_1403c5e10_32;
#define s_1418bc7d0_0 class_1463b5c60
struct class_1463b5c60;
struct s_14003c8e0_0;
#define s_1418bccb0_0 class_1463b5c60
struct class_1463b5c60;
struct s_141233b40_0;
struct s_1401b6170_1;

extern const uint8_t g_1463b04d0[];
extern const uint8_t g_1463b04d4[];
extern uint8_t g_149e43e35;
extern uint32_t g_149e43eb0;
extern uint32_t g_149e43eb8;

int8_t sub_1418bc7d0(struct s_1418bc7d0_0 *a1);
void sub_1418bc9c0(uint32_t a1, uint8_t a2);
void *sub_1418bcb80(struct s_1418bcb80_0 *a1);
void sub_1418bccb0(struct s_1418bccb0_0 *a1);
void sub_1418bcd00(struct class_1463b57f0 *a1, uint8_t a2);
void sub_1418bcf30(struct s_1418bcf30_0 *a1, struct s_141293e30_2 *a2, uint32_t a3, struct s_141d83a80_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
void sub_1418bd350(struct class_1463b57f0 *a1);

#ifdef __cplusplus
}
#endif
