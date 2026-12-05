#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c8540_1 s_1400016d0_33
#define s_1457c8790_1 s_1400016d0_33
#define s_1457c8dd0_32 s_1400016d0_33
#define s_1457c8470_0 s_1409f59d0_0
#define s_1457c8540_0 s_1409f59d0_0
#define s_1457c8750_0 s_1409f59d0_0
#define s_1457c8790_0 s_1409f59d0_0
#define s_1457c8810_0 s_1409f59d0_0
#define s_1457c8dd0_0 s_1409f59d0_0
#define s_1457c90a0_0 s_1409f59d0_0
#define s_1457c8910_0 s_140aa1750_0
#define s_1457c8990_1 s_1446ac330_1
#define s_1457c9380_1 s_1446ac330_1
#define s_1457c8990_33 s_1446ac330_32
#define s_1457c9380_0 s_1446ac330_32
#define s_1457c8470_32 s_140001550_32
#define s_1457c8470_33 s_140003a10_33
#define s_1457c8470_34 s_1403e6dd0_34
#define s_1457c8810_32 s_140001440_32
#define s_1457c8810_33 s_144af47a0_32
#define s_1457c8990_32 s_140001440_32
#define s_1457c8c00_0 s_14001b8c0_0
#define s_1457c8c20_32 s_14006aff0_33
#define s_1457c8db0_0 s_14001b020_1
#define s_1457c8db0_1 s_1411ca900_32
#define s_1457c8dd0_34 s_140001440_32
#define s_1457c8dd0_35 s_140500370_38
#define s_1457c9380_32 s_140101490_33
#define s_1457c9380_33 s_140e54490_1
#define s_1457c9380_34 s_140001440_32
#define s_1457c9380_35 s_140e54490_1
#define s_1457c9380_37 s_1400027a0_34
#define s_1457c9380_39 s_140001440_32
#define s_1457c9380_40 s_140e54490_1
#define s_1457c9680_0 s_140005030_32
#define s_1446ac330_32 s_1401af390_1

struct s_1457c8540_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c8540_32) == 4592, "");
struct s_1457c8540_33 {
    uint8_t _pad_0x0[10470];
    uint8_t f0x28e6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c8540_33) == 10471, "");
struct s_1457c8990_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c8990_0) == 36, "");
struct s_1457c8c20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c8c20_0) == 24, "");
struct s_1457c8dd0_33 {
    uint8_t _pad_0x0[1432];
    uint32_t f0x598_32;
    uint32_t f0x59c_32;
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c8dd0_33) == 1448, "");
struct s_1457c9380_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9380_36) == 40, "");
struct s_1457c9380_38 {
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9380_38) == 152, "");
#define s_1457c8910_32 class_1462e6510
#define s_1457c8c20_1 class_1463e5de0

struct class_14640ee90;
struct class_1465f5630;
struct s_140fc4060_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1457c8990_0;
struct s_1446ac330_1;
struct s_14001b8c0_0;
struct s_1457c8c20_0;
#define s_1457c8c20_1 class_1463e5de0
struct class_1463e5de0;
struct s_14001b020_1;
struct s_1411ca900_32;
struct s_1401af390_1;
struct s_1446ac330_1;
struct s_140005030_32;

extern const uint8_t g_146540b70[];
extern const uint8_t g_146540b84[];
extern const uint8_t g_14666daa8[];
extern uint8_t g_149e40f28[];
extern uint8_t g_149e40f78[];
extern uint8_t g_149e40f7c[];
extern uint8_t g_149e40fbc[];
extern uint32_t g_149e410f0;

void sub_1457c8470(struct class_14640ee90 *a1, void *a2);
void sub_1457c8540(struct class_14640ee90 *a1, struct s_1457c8540_1 *a2);
int8_t sub_1457c8750(struct class_14640ee90 *a1);
int32_t sub_1457c8790(struct class_14640ee90 *a1, struct s_1457c8790_1 *a2);
void sub_1457c8810(struct class_14640ee90 *a1);
void sub_1457c8910(struct class_1465f5630 *a1, struct s_140fc4060_1 *a2);
void sub_1457c8990(struct s_1457c8990_0 *a1, struct s_1457c8990_1 *a2);
float sub_1457c8c00(struct s_1457c8c00_0 *a1, float a2, float a3, float a4);
uint128_t sub_1457c8c20(struct s_1457c8c20_0 *a1, struct s_1457c8c20_1 *a2, uint32_t a3, uint128_t a4);
float sub_1457c8db0(struct s_1457c8db0_0 *a1, struct s_1457c8db0_1 *a2);
int32_t sub_1457c8dd0(struct class_14640ee90 *a1);
uint128_t sub_1457c90a0(struct class_14640ee90 *a1);
uint64_t sub_1457c9380(struct s_1457c9380_0 *a1, struct s_1457c9380_1 *a2, uint32_t a3);
float sub_1457c9680(struct s_1457c9680_0 *a1, uint8_t a2);
uint64_t sub_1457c96c0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5);
float sub_1457c9710(void *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
