#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430196b0_1 s_1400016d0_33
#define s_143019910_0 s_1400016d0_33
#define s_1430199a0_0 s_1400016d0_33
#define s_143019a20_0 s_1400016d0_33
#define s_143019ba0_1 s_1400016d0_33
#define s_143019ba0_32 s_1400016d0_33
#define s_143019fa0_0 s_1402ec340_0
#define s_143019ba0_0 s_1402ec3d0_0
#define s_14301a150_0 s_1402ec3d0_0
#define s_14301a270_0 s_1402ec3d0_0
#define s_14301a2d0_0 s_1402ec3d0_0
#define s_14301a3c0_0 s_1402ec3d0_0
#define s_14301afc0_0 s_1402ec3d0_0
#define s_1430196b0_0 s_1409b0950_34
#define s_14301a550_1 s_142b041a0_33
#define s_143019840_32 s_14001a900_38
#define s_143019910_33 s_14006d0b0_0
#define s_1430199a0_32 s_1409afdb0_35
#define s_143019a20_32 s_14041ab70_35
#define s_143019a70_1 s_141273170_0
#define s_143019ac0_2 s_143019ac0_1
#define s_143019b30_32 s_14000bb80_33
#define s_143019b30_33 s_140057c80_38
#define s_14301a150_32 s_14001a900_38
#define s_14301a390_0 s_140fa5050_34
#define s_14301a550_33 s_140007340_32
#define s_14301a550_34 s_140007340_32
#define s_14301a550_35 s_140007340_32
#define s_14301a550_36 s_140007340_32
#define s_14301a550_37 s_140007340_32
#define s_14301a550_38 s_140007340_32
#define s_14301a550_39 s_140007340_32
#define s_14301a550_40 s_140007340_32
#define s_14301a550_41 s_140007340_32
#define s_14301af40_2 s_140006c10_32
#define s_14301afc0_1 s_14301af40_2
#define s_140d15620_1 s_1400016d0_33
#define s_142d5c3c0_2 s_1400016d0_33
#define s_142b041a0_33 s_1413e0dc0_34
#define s_144fc0c70_0 s_1400016d0_33

struct s_1430196b0_32 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[32];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[3748];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430196b0_32) == 4224, "");
struct s_1430198c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430198c0_0) == 25, "");
struct s_143019910_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143019910_32) == 4232, "");
struct s_143019ac0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143019ac0_1) == 25, "");
struct s_14301a550_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301a550_0) == 16, "");
struct s_14301a550_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint64_t f0x94_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301a550_32) == 156, "");
struct s_14301af40_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301af40_0) == 96, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409b0950_34;
struct s_1400016d0_33;
struct s_1430198c0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141273170_0;
struct s_143019ac0_1;
struct s_143019ac0_1;
struct s_1402ec3d0_0;
struct s_1400016d0_33;
struct s_1402ec340_0;
struct s_1402ec3d0_0;
struct s_1402ec3d0_0;
struct s_1402ec3d0_0;
struct s_140fa5050_34;
struct s_1402ec3d0_0;
struct s_14301a550_0;
struct s_1413e0dc0_34;
struct s_14301af40_0;
struct s_140006c10_32;
struct s_1402ec3d0_0;
struct s_140006c10_32;
struct s_1400016d0_33;

extern const uint8_t g_146754b78[];
extern const uint8_t g_146754b8c[];
extern uint8_t g_1498f802d;

uint64_t sub_1430196b0(struct s_1430196b0_0 *a1, struct s_1430196b0_1 *a2);
int8_t sub_143019840(uint32_t a1, void *a2, float a3);
int32_t sub_1430198c0(struct s_1430198c0_0 *a1, uint64_t a2);
int32_t sub_143019910(struct s_143019910_0 *a1);
int32_t sub_1430199a0(struct s_1430199a0_0 *a1);
int32_t sub_143019a20(struct s_143019a20_0 *a1);
int32_t sub_143019a70(uint32_t a1, struct s_143019a70_1 *a2);
void *sub_143019ac0(uint32_t a1, struct s_143019ac0_1 *a2, struct s_143019ac0_2 *a3);
int8_t sub_143019b10(uint32_t a1, void *a2);
int8_t sub_143019b30(uint32_t a1, void *a2, uint8_t a3);
void sub_143019ba0(struct s_143019ba0_0 *a1, struct s_143019ba0_1 *a2);
void sub_143019fa0(struct s_143019fa0_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_14301a150(struct s_14301a150_0 *a1, void *a2);
int8_t sub_14301a270(struct s_14301a270_0 *a1);
int8_t sub_14301a2d0(struct s_14301a2d0_0 *a1, uint32_t a2);
int32_t sub_14301a320(void *a1, uint32_t a2, struct s_142d5c3c0_2 *a3);
int8_t sub_14301a390(struct s_14301a390_0 *a1);
int32_t sub_14301a3b0(uint32_t a1);
int8_t sub_14301a3c0(struct s_14301a3c0_0 *a1);
int8_t sub_14301a4b0(uint32_t a1, uint32_t a2);
int32_t sub_14301a4e0(uint32_t a1, void *a2, struct s_144fc0c70_0 *a3, struct s_140d15620_1 *a4);
void sub_14301a540(uint32_t a1, void *a2);
void sub_14301a550(struct s_14301a550_0 *a1, struct s_14301a550_1 *a2);
void sub_14301af40(struct s_14301af40_0 *a1, uint32_t a2, struct s_14301af40_2 *a3);
void sub_14301afc0(struct s_14301afc0_0 *a1, struct s_14301afc0_1 *a2);

#ifdef __cplusplus
}
#endif
