#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435df710_1 s_1407a03d0_1
#define s_1435dff60_1 s_140c5fab0_2
#define s_1435e1310_1 s_140c8b560_2
#define s_1435e08f0_0 s_1412102a0_45
#define s_1435e0140_0 s_141211de0_32
#define s_1435e0270_0 s_141211de0_32
#define s_1435e02d0_1 s_1425dc5d0_2
#define s_1435ddc40_32 s_140003fc0_36
#define s_1435ddc40_33 s_140003fc0_36
#define s_1435ddc40_34 s_140003fc0_36
#define s_1435ddc40_35 s_140003fc0_36
#define s_1435dde70_32 s_140003fc0_36
#define s_1435dde70_33 s_140003fc0_36
#define s_1435dde70_34 s_140003fc0_36
#define s_1435de010_32 s_140003fc0_36
#define s_1435de010_33 s_140003fc0_36
#define s_1435de010_34 s_140003fc0_36
#define s_1435de1b0_32 s_140003fc0_36
#define s_1435de1b0_33 s_140003fc0_36
#define s_1435de1b0_34 s_140003fc0_36
#define s_1435de350_32 s_140003fc0_36
#define s_1435de350_33 s_140003fc0_36
#define s_1435de350_34 s_140003fc0_36
#define s_1435de540_32 s_1400262f0_0
#define s_1435de540_33 s_1407a03d0_1
#define s_1435de540_34 s_140001550_33
#define s_1435de540_35 s_140003fc0_0
#define s_1435de910_32 s_140026830_32
#define s_1435de910_33 s_1407a03d0_1
#define s_1435de910_34 s_140001550_33
#define s_1435de910_35 s_140003fc0_0
#define s_1435ded10_32 s_140019090_34
#define s_1435ded10_33 s_1407a03d0_1
#define s_1435ded10_34 s_140001550_33
#define s_1435ded10_35 s_140003fc0_0
#define s_1435df100_32 s_140106fd0_42
#define s_1435df100_33 s_140058dc0_0
#define s_1435df100_34 s_140001550_33
#define s_1435df3b0_0 s_140003fc0_0
#define s_1435df490_32 s_1409189d0_33
#define s_1435df490_33 s_1409189d0_33
#define s_1435df7b0_2 s_1400601e0_33
#define s_1435df7b0_32 s_1400262f0_0
#define s_1435df7b0_33 s_140026830_32
#define s_1435df9c0_2 s_140b8c200_0
#define s_1435df9c0_32 s_1400262f0_0
#define s_1435df9c0_34 s_140106fd0_42
#define s_1435dfbe0_2 s_140b8c200_0
#define s_1435dfbe0_32 s_140106fd0_42
#define s_1435dfd80_1 s_1400601e0_33
#define s_1435dfd80_32 s_1400262f0_0
#define s_1435dfd80_34 s_1400262f0_0
#define s_1435e0000_32 s_140106fd0_42
#define s_1435e0140_32 s_140106fd0_42
#define s_1435e0270_1 s_1403873b0_33
#define s_1435e08f0_33 s_140003ab0_36
#define s_1435e08f0_34 s_140003ab0_36
#define s_1435e1060_1 s_1407a03d0_1
#define s_1435e1110_1 s_1435e1060_1
#define s_1435e1110_32 s_140026830_32
#define s_1435e1110_33 s_1400262f0_0
#define s_140c5fab0_2 s_140058dc0_0
#define s_1425dc5d0_2 s_140003fc0_0
#define s_140c8b560_2 s_1407a03d0_1

#define FD_SLOTS_class_146472390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146472390_vtbl { FD_SLOTS_class_146472390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472390_vtbl) == 24, "");
#define FD_FIELDS_class_146472390 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_146472390 { union { struct class_146472390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472390 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472390) == 20, "");
struct s_1435de540_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435de540_0) == 16, "");
struct s_1435de910_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435de910_0) == 16, "");
struct s_1435ded10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435ded10_0) == 16, "");
struct s_1435df100_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435df100_0) == 16, "");
struct s_1435df490_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435df490_0) == 168, "");
struct s_1435df9c0_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435df9c0_33) == 40, "");
struct s_1435dfd80_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435dfd80_33) == 24, "");
struct s_1435e02d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e02d0_0) == 16, "");
struct s_1435e02d0_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[151];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e02d0_32) == 168, "");
struct s_1435e08f0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[64];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e08f0_32) == 168, "");

struct class_146472390;
struct s_1435de540_0;
struct s_1435de910_0;
struct s_1435ded10_0;
struct s_1435df100_0;
struct s_140003fc0_0;
struct s_1435df490_0;
struct s_1407a03d0_1;
struct s_1400601e0_33;
struct s_140b8c200_0;
struct s_140b8c200_0;
struct s_1400601e0_33;
struct s_140058dc0_0;
struct s_141211de0_32;
struct s_141211de0_32;
struct s_1403873b0_33;
struct s_1435e02d0_0;
struct s_140003fc0_0;
struct s_1412102a0_45;
struct s_1407a03d0_1;
struct s_1407a03d0_1;
struct s_1407a03d0_1;

extern uint16_t g_148d44b60;
extern uint8_t g_148d452e8[];

void sub_1435ddc40(void);
void sub_1435dddd0(uint32_t a1);
uint32_t sub_1435dde00(uint32_t a1);
void sub_1435dde10(void);
void sub_1435dde70(void);
void sub_1435de010(void);
void sub_1435de1b0(void);
void sub_1435de350(void);
int8_t sub_1435de4e0(uint64_t a1);
int8_t sub_1435de510(uint64_t a1, uint32_t a2);
uint64_t sub_1435de540(struct s_1435de540_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
uint64_t sub_1435de910(struct s_1435de910_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
uint64_t sub_1435ded10(struct s_1435ded10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
void sub_1435df100(struct s_1435df100_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
void *sub_1435df3b0(struct s_1435df3b0_0 *a1, void *a2);
int8_t sub_1435df460(int32_t a1);
void sub_1435df490(struct s_1435df490_0 *a1, int32_t a2, uint32_t a3, uint8_t a4, uint8_t a5);
uint64_t sub_1435df710(uint32_t a1, struct s_1435df710_1 *a2, uint32_t a3);
int32_t sub_1435df7b0(uint64_t a1, uint32_t a2, struct s_1435df7b0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);
int32_t sub_1435df9b0(void *a1, uint32_t a2);
void sub_1435df9c0(uint64_t a1, uint32_t a2, struct s_1435df9c0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_1435dfbd0(uint32_t a1, struct s_1435dfbe0_2 *a2, uint64_t a3, uint32_t a4);
void sub_1435dfbe0(uint64_t a1, uint32_t a2, struct s_1435dfbe0_2 *a3, uint32_t a4);
void sub_1435dfd80(uint32_t a1, struct s_1435dfd80_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_1435dff60(uint32_t a1, struct s_1435dff60_1 *a2, uint32_t a3);
uint64_t sub_1435e0000(uint32_t a1);
void sub_1435e0120(void);
void sub_1435e0130(void);
void sub_1435e0140(struct s_1435e0140_0 *a1);
struct s_1435e0270_0 *sub_1435e0270(struct s_1435e0270_0 *a1, struct s_1435e0270_1 *a2);
void sub_1435e02d0(struct s_1435e02d0_0 *a1, struct s_1435e02d0_1 *a2);
void sub_1435e08f0(struct s_1435e08f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_1435e1060(uint32_t a1, struct s_1435e1060_1 *a2, uint32_t a3, uint32_t a4);
void sub_1435e1110(uint32_t a1, struct s_1435e1110_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_1435e1310(uint32_t a1, struct s_1435e1310_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
