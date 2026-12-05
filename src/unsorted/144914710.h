#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144914740_40 s_140034e90_1
#define s_144914740_45 s_140075a70_38
#define s_144914740_32 s_14010ab40_32
#define s_144914740_33 s_14010ab40_32
#define s_144915bd0_32 s_14010ab40_32
#define s_144915bd0_33 s_14010ab40_32
#define s_144915f10_32 s_14010ab40_32
#define s_144915f10_33 s_14010ab40_32
#define s_144915f90_32 s_14010ab40_32
#define s_144915f90_33 s_14010ab40_32
#define s_144916a20_33 s_14010ab40_32
#define s_144916a20_34 s_14010ab40_32
#define s_144916a20_36 s_140747fe0_32
#define s_144916990_32 s_1407f4f10_0
#define s_1449173f0_33 s_1407f4f10_0
#define s_144915f10_0 s_1410eb190_0
#define s_144915f90_0 s_1410eb190_0
#define s_144914740_35 s_144913cd0_32
#define s_1449179e0_0 s_144913cd0_32
#define s_144914740_34 s_144913d80_33
#define s_144916130_32 s_144913d80_33
#define s_1449167c0_32 s_144913d80_33
#define s_144916a20_32 s_144913d80_33
#define s_1449173f0_32 s_144913d80_33
#define s_144914740_2 s_1408bb260_34
#define s_144915f10_2 s_144914740_2
#define s_144914740_36 s_14001de10_33
#define s_144914740_37 s_14039dc10_71
#define s_144914740_38 s_14001de10_33
#define s_144914740_39 s_14039dc10_72
#define s_144914740_41 s_14001de10_33
#define s_144914740_42 s_140060340_1
#define s_144914740_43 s_14001de10_33
#define s_144914740_44 s_140060340_1
#define s_144915bd0_34 s_14001de10_33
#define s_144915bd0_35 s_14039dc10_71
#define s_144915bd0_36 s_14001de10_33
#define s_144915f90_34 s_1410eb010_34
#define s_144915ff0_32 s_14001de10_33
#define s_144915ff0_33 s_14053e3d0_0
#define s_144916130_34 s_14053e3d0_0
#define s_1449168b0_3 s_140005030_32
#define s_144916a20_37 s_1401d69d0_0
#define s_144916a20_38 s_14001de10_33
#define s_144916a20_39 s_140060340_1
#define s_144916a20_40 s_14039dc10_71
#define s_144916a20_41 s_14039dc10_72
#define s_1449174f0_0 s_1400f3720_50
#define s_144917620_3 s_140006c10_32
#define s_140b98260_0 s_14036ec40_0
#define s_144da54f0_1 s_140034e90_1

struct s_144914710_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144914710_2) == 16, "");
struct s_144915ff0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144915ff0_1) == 15160, "");
struct s_144916a20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[15112];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144916a20_1) == 15160, "");
#define s_144916a20_35 class_14667eb80
#define s_144916130_33 class_146696f80
#define s_144916130_1 class_146699020
#define s_144914740_0 class_14669cd90
#define s_144915bd0_0 class_14669cd90
#define s_144915ff0_0 class_14669cd90
#define s_144916130_0 class_14669cd90
#define s_1449167c0_0 class_14669cd90
#define s_144916a20_0 class_14669cd90
#define s_1449173f0_0 class_14669cd90
#define s_144917620_0 class_14669cd90

struct class_1465e2680;
struct class_1465e2ce0;
struct class_1466998a0;
struct class_14669cd90;
struct s_14036ec40_0;
struct s_144914710_2;
struct s_1408bb260_34;
struct s_1408bb260_34;
struct s_140005030_32;
struct s_1400f3720_50;
struct s_140006c10_32;
struct s_144913cd0_32;
struct s_140034e90_1;

extern const uint8_t g_1466a27a4[];
extern const uint8_t g_14676eb88[];

uint64_t sub_144914740(struct class_14669cd90 *a1, uint32_t a2, struct s_144914740_2 *a3);
void sub_144915bd0(struct class_14669cd90 *a1, uint32_t a2);
void sub_144915f10(struct class_14669cd90 *a1, uint32_t a2, struct s_144915f10_2 *a3);
void sub_144915f90(struct class_14669cd90 *a1, struct s_144da54f0_1 *a2);
int8_t sub_144915ff0(struct class_14669cd90 *a1, struct class_1466998a0 *a2);
void sub_144916130(struct class_14669cd90 *a1, struct class_1466998a0 *a2);
int8_t sub_1449167c0(struct class_14669cd90 *a1);
struct class_1465e2680 *sub_144916810(struct s_140b98260_0 *a1, uint32_t a2);
int8_t sub_144916850(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_1449168b0(void *a1, void *a2, void *a3, struct s_1449168b0_3 *a4, uint64_t a5);
int32_t sub_144916990(struct class_14669cd90 *a1, struct class_1466998a0 *a2);
void sub_144916a20(struct class_14669cd90 *a1, struct class_1466998a0 *a2);
void sub_144917270(struct class_14669cd90 *a1, struct class_1466998a0 *a2);
void sub_1449173f0(struct class_14669cd90 *a1, struct class_1466998a0 *a2);
void sub_1449174f0(struct s_1449174f0_0 *a1, float a2, struct class_1466998a0 *a3, struct class_1466998a0 *a4);
void sub_144917620(struct class_14669cd90 *a1, struct class_1466998a0 *a2, uint8_t a3, struct s_144917620_3 *a4, uint64_t a5);
struct class_1465e2ce0 *sub_144917990(struct s_140b98260_0 *a1, uint32_t a2);
int8_t sub_1449179e0(struct s_1449179e0_0 *a1, struct class_1466998a0 *a2);

#ifdef __cplusplus
}
#endif
