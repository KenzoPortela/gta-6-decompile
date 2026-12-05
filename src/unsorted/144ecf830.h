#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecf830_32 s_1400016d0_33
#define s_144ed04c0_0 s_1400016d0_33
#define s_144ecf830_34 s_14002fc40_0
#define s_144ecfe30_0 s_14002fc40_0
#define s_144ecff10_0 s_140070340_32
#define s_144ed01b0_32 s_140070340_32
#define s_144ed0240_32 s_140070340_32
#define s_144ecf9d0_0 s_1401774e0_36
#define s_144ecfb50_0 s_1403b75d0_0
#define s_144ecfc10_32 s_140804ee0_0
#define s_144ecff30_1 s_140804ee0_0
#define s_144ecfc10_34 s_140e10c50_32
#define s_144ecfdc0_0 s_140e10c50_32
#define s_144ecf830_33 s_14013b010_35
#define s_144ecf9b0_16 s_140f1af60_33
#define s_144ecf9b0_32 s_140001550_32
#define s_144ecf9b0_33 s_140f1af60_33
#define s_144ecf9d0_16 s_140f1af60_33
#define s_144ecf9d0_32 s_140001550_32
#define s_144ecf9d0_33 s_140f1af60_33
#define s_144ecfa30_32 s_14020ed90_0
#define s_144ecfaa0_0 s_144ecfa30_32
#define s_144ecfad0_1 s_144ecfa30_32
#define s_144ecfad0_0 s_144ecfa30_0
#define s_144ecfbf0_32 s_1409d2e00_37
#define s_144ecfe30_32 s_140003340_34
#define s_144ecfeb0_32 s_140001440_32
#define s_144ecff30_0 s_140005030_32
#define s_144ed0130_0 s_14002eb40_45
#define s_144ed0150_32 s_140001550_32
#define s_144ed0150_33 s_140003a10_33
#define s_144ed0260_32 s_140003340_34
#define s_144ed0290_32 s_1400535c0_34
#define s_144ed0310_33 s_1405fddd0_33
#define s_144ed0310_34 s_140061300_0
#define s_144ed0390_32 s_140ceac90_34
#define s_144ed03c0_32 s_140003340_34
#define s_144ed0500_33 s_141f65fb0_43
#define s_144ed0530_32 s_14001b020_1
#define s_144ed0550_32 s_140001440_34
#define s_140e10c50_32 s_140295220_33
#define s_140070340_32 s_140051d40_34

struct s_144ecfa30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[30432];
    uint64_t f0x76e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecfa30_0) == 30448, "");
struct s_144ecfc10_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecfc10_2) == 16, "");
struct s_144ecfc10_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecfc10_33) == 16, "");
struct s_144ecfdd0_33 {
    uint8_t _pad_0x0[5744];
    uint8_t f0x1670_8;
    uint8_t _pad_0x1671[3];
    union { uint32_t f0x1674_32; float f0x1674_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecfdd0_33) == 5752, "");
struct s_144ed00e0_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[161];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed00e0_1) == 258, "");
struct s_144ed0310_32 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
    uint8_t _pad_0x1e70[64];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[120];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed0310_32) == 7992, "");
struct s_144ed03c0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed03c0_0) == 192, "");
struct s_144ed0500_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed0500_32) == 1096, "");
#define s_144ecfdd0_32 class_1462e6510
#define s_144ecfdd0_0 class_1463c1270
#define s_144ecfb50_32 class_14647b5c0
#define s_144ed01b0_2 class_14647b780
#define s_144ed0240_0 class_14647b780
#define s_144ecf830_35 class_14647cd10
#define s_144ecff30_32 class_1465c6350
#define s_144ed00a0_0 class_1465c6350

struct class_14647b5c0;
struct class_14647b780;
struct class_14647cd10;
struct class_1465c6350;
struct class_1465d2220;
struct class_1466503a0;
struct class_1466508f0;
#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1400704c0_1;
struct s_140f1af60_33;
struct s_1401774e0_36;
struct s_140f1af60_33;
struct s_144ecfa30_0;
struct s_14020ed90_0;
struct s_144ecfa30_0;
struct s_14020ed90_0;
struct s_1403b75d0_0;
struct s_144ecfc10_2;
struct s_140295220_33;
struct s_14002fc40_0;
struct s_140051d40_34;
struct s_140005030_32;
struct s_140804ee0_0;
#define s_144ed00a0_0 class_1465c6350
struct class_1465c6350;
struct s_144ed00e0_1;
struct s_14002eb40_45;
struct s_144ed03c0_0;
struct s_1400016d0_33;

void sub_144ecf9a0(uint32_t a1, void *a2);
struct s_144ecf9b0_16 *sub_144ecf9b0(void);
struct s_144ecf9d0_16 *sub_144ecf9d0(struct s_144ecf9d0_0 *a1);
int32_t sub_144ecf9f0(uint32_t a1);
void sub_144ecfa00(uint32_t a1, void *a2);
void sub_144ecfa30(struct s_144ecfa30_0 *a1);
void sub_144ecfaa0(struct s_144ecfaa0_0 *a1, void *a2);
struct s_144ecfad0_0 *sub_144ecfad0(struct s_144ecfad0_0 *a1, struct s_144ecfad0_1 *a2);
void sub_144ecfb50(struct s_144ecfb50_0 *a1);
void class_14647b780__vf6(struct class_14647b780 *self);
void sub_144ecfc10(uint32_t a1, void *a2, struct s_144ecfc10_2 *a3);
void sub_144ecfdc0(struct s_144ecfdc0_0 *a1);
void sub_144ecfdd0(struct class_1466503a0 *a1);
void sub_144ecfe30(struct s_144ecfe30_0 *a1);
void *sub_144ecfea0(void *a1);
void class_14647b5c0__vf6(struct class_14647b5c0 *self);
void *sub_144ecff10(struct s_144ecff10_0 *a1);
void sub_144ecff30(struct s_144ecff30_0 *a1, struct s_144ecff30_1 *a2);
void sub_144ed00a0(struct s_144ed00a0_0 *a1, struct s_1400704c0_1 *a2);
void class_1465d2220__vf8(struct class_1465d2220 *self, struct s_144ed00e0_1 *a2);
void sub_144ed0120(void *a1, uint32_t a2, void *a3);
void sub_144ed0130(struct s_144ed0130_0 *a1, void *a2);
void *sub_144ed0150(void *a1);
void sub_144ed01b0(uint8_t a1, void *a2, struct class_14647b780 *a3);
int32_t sub_144ed0240(struct class_14647b780 *a1);
int8_t sub_144ed0260(uint32_t a1);
int32_t class_14647cd10__vf2(struct class_14647cd10 *self);
int32_t sub_144ed0310(uint32_t a1);
int8_t sub_144ed0390(uint32_t a1);
void sub_144ed03c0(struct s_144ed03c0_0 *a1, uint32_t a2);
void sub_144ed04c0(struct s_144ed04c0_0 *a1, uint32_t a2, uint8_t a3);
void sub_144ed0500(void *a1, uint32_t a2, uint8_t a3);
void sub_144ed0530(struct s_140054d50_0 *a1, void *a2);
void class_1465c6350__vf8(struct class_1465c6350 *self, struct s_144ed00e0_1 *a2);

#ifdef __cplusplus
}
#endif
