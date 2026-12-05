#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae3d20_32 s_1400016d0_33
#define s_143ae2cf0_0 s_14013f410_0
#define s_143ae4890_3 s_14038e8e0_3
#define s_143ae2cf0_2 s_140072ed0_2
#define s_143ae2cf0_33 s_1401139d0_34
#define s_143ae2cf0_34 s_142bbc420_32
#define s_143ae2cf0_36 s_1401139d0_34
#define s_143ae3c60_32 s_1400189b0_35
#define s_143ae3d20_35 s_1400019e0_34
#define s_143ae41a0_32 s_1400d0610_34
#define s_143ae4390_0 s_140123730_33
#define s_143ae4390_32 s_1401338a0_32
#define s_143ae4390_33 s_14000b830_32
#define s_143ae4390_34 s_14001b020_1
#define s_143ae4890_2 s_1401a0620_0
#define s_143ae4890_32 s_140007210_32
#define s_143ae4890_33 s_140003c30_33
#define s_143ae4890_34 s_140007210_32
#define s_143ae4cf0_1 s_140173500_0
#define s_143ae4cf0_32 s_14005bce0_43
#define s_143ae4cf0_33 s_1400df830_33
#define s_143ae5150_2 s_140026270_2
#define s_1401ef860_0 s_1401ea720_1
#define s_14038e8e0_3 s_140006c10_32
#define s_145302dc0_1 s_1400016d0_33

struct s_143ae2cf0_32 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[32];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae2cf0_32) == 132, "");
struct s_143ae2cf0_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae2cf0_35) == 108, "");
struct s_143ae2cf0_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae2cf0_37) == 24, "");
struct s_143ae3d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[440];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae3d20_0) == 464, "");
struct s_143ae3d20_33 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[8];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae3d20_33) == 656, "");
struct s_143ae3d20_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae3d20_34) == 52, "");
struct s_143ae4830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[464];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae4830_0) == 488, "");
#define s_143ae3b30_0 class_1462e6510
#define s_143ae4890_0 class_1462e6510
#define s_143ae3b30_32 class_1463e5de0
#define s_143ae41a0_0 class_14651e490

struct s_1401ea720_1;
struct s_14013f410_0;
struct s_140072ed0_2;
#define s_143ae3b30_0 class_1462e6510
struct class_1462e6510;
struct s_143ae3d20_0;
#define s_143ae41a0_0 class_14651e490
struct class_14651e490;
struct s_140123730_33;
struct s_143ae4830_0;
#define s_143ae4890_0 class_1462e6510
struct class_1462e6510;
struct s_1401a0620_0;
struct s_140006c10_32;
struct s_140173500_0;
struct s_140026270_2;
struct s_1400016d0_33;

extern const uint8_t g_146529320[];
extern const uint8_t g_146529370[];

void sub_143ae2cf0(struct s_143ae2cf0_0 *a1, void *a2, struct s_143ae2cf0_2 *a3);
int8_t sub_143ae3b30(struct s_143ae3b30_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_143ae3c60(void);
void sub_143ae3d20(struct s_143ae3d20_0 *a1);
int32_t sub_143ae41a0(struct s_143ae41a0_0 *a1);
void sub_143ae4390(struct s_143ae4390_0 *a1);
void sub_143ae4830(struct s_143ae4830_0 *a1, struct s_145302dc0_1 *a2);
void sub_143ae4890(struct s_143ae4890_0 *a1, struct s_1401ef860_0 *a2, struct s_143ae4890_2 *a3, struct s_143ae4890_3 *a4, uint64_t a5, uint64_t a6);
void sub_143ae4cf0(uint64_t a1, struct s_143ae4cf0_1 *a2, void *a3);
void sub_143ae5150(uint64_t a1, void *a2, struct s_143ae5150_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
