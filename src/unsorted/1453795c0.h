#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453799a0_1 s_140194450_2
#define s_14537a620_1 s_140194450_2
#define s_1453795e0_1 s_1406c8b20_37
#define s_14537a620_32 s_1451e3ff0_1
#define s_1453795e0_32 s_140088f00_0
#define s_1453795e0_33 s_14001b020_1
#define s_145379680_1 s_140007210_32
#define s_145379680_32 s_140057970_32
#define s_145379730_32 s_140014c20_0
#define s_145379890_0 s_140057c80_38
#define s_1453798b0_0 s_140003730_35
#define s_1453798e0_0 s_140001830_35
#define s_145379940_0 s_145379900_0
#define s_145379940_32 s_145379900_1
#define s_145379940_33 s_140088f00_0
#define s_1453799a0_33 s_140001440_32

struct s_145379730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145379730_0) == 16, "");
struct s_145379900_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[2];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145379900_0) == 32, "");
struct s_145379900_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145379900_1) == 20, "");
struct s_1453799a0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453799a0_32) == 184, "");
#define s_145379680_0 class_1461d2350
#define s_145379730_33 class_146628a10
#define s_1453795e0_0 class_146629d10

struct class_1461d2350;
struct class_146629d10;
#define s_1453795e0_0 class_146629d10
struct class_146629d10;
struct s_1406c8b20_37;
#define s_145379680_0 class_1461d2350
struct class_1461d2350;
struct s_140007210_32;
struct s_145379730_0;
struct s_140057c80_38;
struct s_140003730_35;
struct s_140001830_35;
struct s_145379900_0;
struct s_145379900_1;
struct s_145379900_0;
struct s_140194450_2;
struct s_140194450_2;

void sub_1453795e0(struct s_1453795e0_0 *a1, struct s_1453795e0_1 *a2);
void sub_145379680(struct s_145379680_0 *a1, struct s_145379680_1 *a2, uint64_t a3);
void *sub_145379730(struct s_145379730_0 *a1, uint32_t a2);
struct s_145379890_0 *sub_145379890(struct s_145379890_0 *a1);
void sub_1453798b0(struct s_1453798b0_0 *a1, struct s_145379900_1 *a2, void *a3, uint32_t a4);
int8_t sub_1453798e0(struct s_1453798e0_0 *a1, uint64_t a2);
int8_t sub_145379900(struct s_145379900_0 *a1, struct s_145379900_1 *a2);
void sub_145379940(struct s_145379940_0 *a1);
uint64_t class_1461d2350__vf19(struct class_1461d2350 *self, struct s_14537a620_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
