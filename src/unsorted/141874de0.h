#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141874de0_33 s_14001b020_1
#define s_141874f50_0 s_14004cb50_0
#define s_141874fa0_33 s_14004cba0_33
#define s_141874fa0_34 s_14001b020_1
#define s_141875050_1 s_14002eb40_36
#define s_141875160_32 s_140001550_32
#define s_141875160_33 s_140003a10_33
#define s_141875160_34 s_140003fc0_33
#define s_141875160_35 s_140003a10_33
#define s_141875280_32 s_140001550_32
#define s_141875280_33 s_1400019e0_34
#define s_141875280_34 s_140003a10_33
#define s_141875280_35 s_140003fc0_33
#define s_141875280_39 s_141875280_38
#define s_141875280_40 s_14019a870_32

struct s_141874fa0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874fa0_0) == 16, "");
struct s_141874fa0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874fa0_32) == 216, "");
struct s_141875280_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[128];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[288];
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[2];
    uint64_t f0x1ec_64;
    uint8_t _pad_0x1f4[52];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875280_0) == 568, "");
struct s_141875280_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875280_36) == 176, "");
struct s_141875280_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875280_37) == 112, "");
struct s_141875280_38 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875280_38) == 176, "");
struct s_141875280_41 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875280_41) == 152, "");
#define s_141874f50_2 class_14650ffa0
#define s_141875050_0 class_14650ffa0
#define s_141874de0_32 class_146628a10

struct class_14650ffa0;
struct s_14004cb50_0;
#define s_141874f50_2 class_14650ffa0
struct class_14650ffa0;
struct s_141874fa0_0;
struct s_14002eb40_36;
struct s_141875280_0;

extern const uint8_t g_14650ffa0[];
extern const uint8_t g_14650ffd0[];
extern uint32_t g_14a951668;
extern uint64_t g_14a951670;

uint64_t sub_141874de0(void *a1, uint64_t a2, uint32_t a3, struct class_14650ffa0 *a4);
void sub_141874f50(struct s_141874f50_0 *a1, uint64_t a2, struct s_141874f50_2 *a3);
void sub_141874fa0(struct s_141874fa0_0 *a1, uint64_t a2);
struct s_141875280_0 *sub_141875080(uint64_t a1, uint64_t a2, void *a3);
void *sub_1418750d0(uint64_t a1);
struct s_141875280_0 *sub_141875280(struct s_141875280_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
