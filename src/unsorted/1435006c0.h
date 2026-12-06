#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143500910_0 s_140aa1750_0
#define s_143500b60_0 s_140aa1750_0
#define s_143500c10_0 s_140aa1750_0
#define s_1435015b0_0 s_140aa1750_0
#define s_143501e90_0 s_140aa1750_0
#define s_143502250_0 s_140aa1750_0
#define s_143500750_32 s_140001440_32
#define s_1435007c0_32 s_14000b5b0_33
#define s_1435007c0_33 s_140002320_36
#define s_143500910_1 s_140001440_32
#define s_143500c10_1 s_143500910_1
#define s_143500910_32 s_14000b5b0_33
#define s_143500910_33 s_140013a90_34
#define s_143500b60_32 s_14000b5b0_33
#define s_143500c10_32 s_14000b5b0_33
#define s_143500d30_32 s_14000b5b0_33
#define s_143500d30_34 s_140001440_34
#define s_1435015b0_32 s_140001440_34
#define s_1435015b0_33 s_140001440_34
#define s_1435015b0_35 s_140001440_34
#define s_143501e90_32 s_140001440_34
#define s_143501e90_33 s_140001440_34
#define s_143502130_32 s_140001440_34
#define s_143502250_33 s_14003d350_38
#define s_143502250_34 s_140001440_34
#define s_143502250_35 s_140001440_34
#define s_143502250_36 s_1400019e0_34
#define s_143502250_37 s_140001440_34

struct s_143501550_32 {
    uint8_t _pad_0x0[1208];
    uint8_t f0x4b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143501550_32) == 1209, "");
struct s_1435015b0_34 {
    uint8_t _pad_0x0[905];
    uint8_t f0x389_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435015b0_34) == 906, "");
struct s_143502250_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint32_t f0x100_32;
    uint64_t f0x104_64;
    uint64_t f0x10c_64;
    uint8_t f0x114_8;
    uint8_t _pad_0x115[479];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[98];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[36];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[76];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[180];
    uint32_t f0x490_32;
    uint32_t f0x494_32;
    uint8_t _pad_0x498[24];
    uint32_t f0x4b0_32;
    uint8_t f0x4b4_8;
    uint8_t f0x4b5_8;
    uint8_t f0x4b6_8;
    uint8_t f0x4b7_8;
    uint8_t _pad_0x4b8[1];
    uint8_t f0x4b9_8;
    uint8_t _pad_0x4ba[2];
    uint64_t f0x4bc_64;
    uint8_t f0x4c4_8;
    uint8_t _pad_0x4c5[3];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143502250_32) == 1232, "");
#define s_143501550_0 class_1463ca1c0
#define s_143500d30_33 class_146413570
#define s_143500d30_0 class_1466d7820

struct class_146417fb0;
struct s_140001440_32;
struct s_140001440_32;

int32_t sub_143500910(struct class_146417fb0 *a1, struct s_143500910_1 *a2);
void sub_143500b60(struct class_146417fb0 *a1, void *a2);
void sub_143500c10(struct class_146417fb0 *a1, struct s_143500c10_1 *a2);
int32_t sub_143500d30(struct class_146417fb0 *a1, void *a2);
int32_t sub_143501550(struct class_146417fb0 *a1);
void sub_1435015b0(struct class_146417fb0 *a1, int32_t a2, void *a3);
void sub_143501e90(struct class_146417fb0 *a1, void *a2);
float sub_143502130(uint32_t a1, void *a2);
void sub_143502250(struct class_146417fb0 *a1);

#ifdef __cplusplus
}
#endif
