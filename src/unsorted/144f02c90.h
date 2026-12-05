#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f02e30_0 s_1403e6780_0
#define s_144f02e70_0 s_1403e6780_0
#define s_144f02c90_32 s_140068730_33
#define s_144f02c90_33 s_140001440_32
#define s_144f02c90_34 s_140013a90_34
#define s_144f02c90_36 s_140001440_32
#define s_144f02c90_37 s_140082520_32
#define s_144f02c90_38 s_140001440_34
#define s_144f02de0_32 s_1403e6730_32
#define s_144f02ed0_33 s_140082520_32
#define s_144f02ed0_35 s_140001440_32
#define s_144f02ed0_36 s_140001440_32
#define s_144f02ed0_37 s_140002320_36
#define s_144f02ed0_39 s_14004d130_35
#define s_1403e6780_0 s_140003730_35

struct s_144f02c90_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02c90_35) == 2288, "");
struct s_144f02e90_0 {
    uint8_t _pad_0x0[4736];
    uint64_t f0x1280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02e90_0) == 4744, "");
struct s_144f02ed0_32 {
    uint8_t _pad_0x0[3488];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[10];
    uint8_t f0xdb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02ed0_32) == 3507, "");
struct s_144f02ed0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02ed0_34) == 2288, "");
struct s_144f02ed0_38 {
    uint8_t _pad_0x0[3488];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[10];
    uint8_t f0xdb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02ed0_38) == 3507, "");
#define s_144f02ed0_0 class_1462f7170

struct class_1462f7170;
struct s_140003730_35;
struct s_140003730_35;
struct s_144f02e90_0;
#define s_144f02ed0_0 class_1462f7170
struct class_1462f7170;

void *sub_144f02de0(uint32_t a1);
uint64_t sub_144f02e30(struct s_144f02e30_0 *a1, uint32_t a2);
void *sub_144f02e60(int32_t a1);
int32_t sub_144f02e70(struct s_144f02e70_0 *a1, uint32_t a2);
void *sub_144f02e90(struct s_144f02e90_0 *a1);
void *sub_144f02ed0(struct s_144f02ed0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
