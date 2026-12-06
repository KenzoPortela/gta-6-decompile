#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419d00d0_0 s_1400016d0_33
#define s_1419d0200_0 s_1400016d0_33
#define s_1419d02b0_0 s_1400016d0_33
#define s_1419d0370_0 s_1400016d0_33
#define s_1419d0780_0 s_1400016d0_33
#define s_1419d0370_36 s_14002ca80_1
#define s_1419d0780_38 s_14002ca80_1
#define s_1419d0370_38 s_14002eb40_35
#define s_1419d0780_37 s_14002eb40_35
#define s_1419d0370_37 s_140038650_32
#define s_1419d0780_36 s_140038650_32
#define s_1419d0510_32 s_140129050_34
#define s_1419d0510_33 s_14020d810_34
#define s_1419d0510_0 s_140e0dae0_0
#define s_1419d00d0_33 s_1415a78e0_33
#define s_1419d0200_32 s_1400682f0_33
#define s_1419d0370_34 s_14006ba10_33
#define s_1419d0780_32 s_14006ba10_33

struct s_1419d00d0_34 {
    uint8_t _pad_0x0[736];
    uint8_t f0x2e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d00d0_34) == 737, "");
struct s_1419d02b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[28];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d02b0_32) == 237, "");
struct s_1419d0370_33 {
    uint8_t _pad_0x0[498];
    uint16_t f0x1f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d0370_33) == 500, "");
struct s_1419d0780_35 {
    uint8_t _pad_0x0[496];
    uint16_t f0x1f0_16;
    uint8_t _pad_0x1f2[142];
    uint16_t f0x280_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d0780_35) == 642, "");
#define s_1419d0370_35 class_146208640
#define s_1419d0780_33 class_146208640
#define s_1419d00d0_32 class_1463e5de0
#define s_1419d0370_32 class_1463e5de0
#define s_1419d0780_34 class_1463e5de0
#define s_1419d0510_1 class_14667eb80

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e0dae0_0;
#define s_1419d0510_1 class_14667eb80
struct class_14667eb80;
struct s_1400016d0_33;

extern uint32_t g_14a02cecc;

void sub_1419d00d0(struct s_1419d00d0_0 *a1);
void sub_1419d0200(struct s_1419d0200_0 *a1, uint8_t a2, uint8_t a3);
void sub_1419d02b0(struct s_1419d02b0_0 *a1);
void sub_1419d0370(struct s_1419d0370_0 *a1, uint8_t a2);
void sub_1419d0510(struct s_1419d0510_0 *a1, struct s_1419d0510_1 *a2, uint128_t a3, uint128_t a4);
void sub_1419d0780(struct s_1419d0780_0 *a1);

#ifdef __cplusplus
}
#endif
