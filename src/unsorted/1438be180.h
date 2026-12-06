#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438be340_32 s_1400016d0_33
#define s_1438beb20_32 s_1400016d0_33
#define s_1438beb80_32 s_1400016d0_33
#define s_1438bee20_32 s_1400016d0_33
#define s_1438bf060_32 s_1400016d0_33
#define s_1438bf130_32 s_1400016d0_33
#define s_1438bf410_32 s_1400016d0_33
#define s_1438bf520_34 s_1400016d0_33
#define s_1438be340_33 s_14002fc40_0
#define s_1438be9d0_33 s_140739650_0
#define s_1438bf9b0_0 s_141a42370_0
#define s_1438bfa30_0 s_141a42370_0
#define s_1438bfba0_0 s_141a42370_0
#define s_1438bfbe0_0 s_141a42370_0
#define s_1438bfc10_0 s_141a42370_0
#define s_1438be180_33 s_140007210_32
#define s_1438be180_34 s_140d47ec0_51
#define s_1438be180_35 s_1402f3050_36
#define s_1438be340_34 s_1400c87d0_33
#define s_1438be4b0_32 s_140001440_32
#define s_1438be4b0_33 s_1400ce820_33
#define s_1438be500_33 s_140ec14f0_35
#define s_1438be500_34 s_140003fc0_36
#define s_1438be6d0_32 s_140001440_34
#define s_1438be6d0_33 s_1400019e0_34
#define s_1438be820_32 s_140001440_34
#define s_1438be820_33 s_1400019e0_34
#define s_1438be9b0_32 s_1401004e0_36
#define s_1438be9d0_0 s_140057970_32
#define s_1438be9d0_32 s_140001440_34
#define s_1438beb80_33 s_140003c30_33
#define s_1438beb80_35 s_140001440_34
#define s_1438bee20_35 s_140001440_34
#define s_1438bf130_33 s_140001440_34
#define s_1438bf130_34 s_1400705e0_33
#define s_1438bf4c0_1 s_1400682f0_33
#define s_1438bf520_33 s_141d756f0_54
#define s_1438bf520_35 s_140007210_32
#define s_1438bf520_36 s_1400019e0_34
#define s_1438bf840_33 s_1400c0460_34
#define s_1438bf8a0_0 s_1400f9050_37
#define s_1438bf8a0_32 s_140001440_34
#define s_1438bf9c0_0 s_142da75f0_0
#define s_1438bfa30_32 s_1411b5f20_35
#define s_1438bfa30_33 s_140003fc0_36
#define s_141248370_0 s_1400016d0_33

struct s_1438be400_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[176];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438be400_2) == 200, "");
struct s_1438be500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438be500_32) == 16, "");
struct s_1438bf130_35 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438bf130_35) == 52, "");
#define s_1438be180_32 class_1462e6510
#define s_1438bf110_32 class_1462e6510
#define s_1438bf520_32 class_1462e6510
#define s_1438bf840_32 class_1462e6510
#define s_1438beb20_0 class_1463ca1c0
#define s_1438beb80_0 class_1463ca1c0
#define s_1438bed50_0 class_1463ca1c0
#define s_1438beda0_0 class_1463ca1c0
#define s_1438bee20_0 class_1463ca1c0
#define s_1438bf410_0 class_1463ca1c0
#define s_1438bee20_33 class_1463e5de0
#define s_1438bf060_33 class_1463e5de0
#define s_1438be680_0 class_146516590
#define s_1438be6d0_0 class_146516590
#define s_1438be820_0 class_146516590
#define s_1438bf060_0 class_146516590
#define s_1438bf110_0 class_146516590
#define s_1438bf130_0 class_146516590
#define s_1438bf520_0 class_146516590
#define s_1438bf840_0 class_146516590
#define s_1438bf980_0 class_146516590
#define s_1438bf9a0_0 class_146516590
#define s_1438beb80_34 class_146628a10
#define s_1438bee20_34 class_146628a10

struct class_146516590;
struct s_1400016d0_33;
struct s_1438be400_2;
struct s_140057970_32;
struct s_1400682f0_33;
struct s_1400f9050_37;
struct s_141a42370_0;
struct s_142da75f0_0;
struct s_141a42370_0;
struct s_141a42370_0;
struct s_141a42370_0;
struct s_141a42370_0;

extern uint8_t g_14909001a;

int32_t sub_1438be680(struct class_146516590 *a1, int32_t a2);
uint64_t sub_1438be6a0(struct s_141248370_0 *a1);
int32_t sub_1438be6d0(struct class_146516590 *a1);
void sub_1438be820(struct class_146516590 *a1);
uint64_t sub_1438be9b0(void);
uint64_t sub_1438be9d0(struct s_1438be9d0_0 *a1);
void sub_1438bead0(struct class_146516590 *a1);
void sub_1438beb20(struct class_146516590 *a1);
void sub_1438beb80(struct class_146516590 *a1);
void sub_1438bed50(struct class_146516590 *a1);
void sub_1438beda0(struct class_146516590 *a1);
void sub_1438bee10(struct class_146516590 *a1);
void sub_1438bee20(struct class_146516590 *a1);
void sub_1438bf060(struct class_146516590 *a1);
void sub_1438bf110(struct class_146516590 *a1);
void sub_1438bf130(struct class_146516590 *a1);
int32_t sub_1438bf410(struct class_146516590 *a1);
void sub_1438bf4a0(struct s_1438bfbe0_0 *a1);
void sub_1438bf4c0(struct s_1438bfa30_0 *a1, struct s_1438bf4c0_1 *a2);
void sub_1438bf510(struct s_1438bf9b0_0 *a1);
void sub_1438bf520(struct class_146516590 *a1);
int8_t sub_1438bf840(struct class_146516590 *a1, uint32_t a2);
void sub_1438bf8a0(struct s_1438bf8a0_0 *a1);
void sub_1438bf980(struct class_146516590 *a1);
void sub_1438bf9a0(struct class_146516590 *a1);
void sub_1438bf9b0(struct s_1438bf9b0_0 *a1);
void sub_1438bf9c0(struct s_1438bf9c0_0 *a1);
void sub_1438bfa30(struct s_1438bfa30_0 *a1, uint32_t a2);
uint64_t sub_1438bfba0(struct s_1438bfba0_0 *a1, uint32_t a2);
void sub_1438bfbe0(struct s_1438bfbe0_0 *a1);
void sub_1438bfc10(struct s_1438bfc10_0 *a1);

#ifdef __cplusplus
}
#endif
