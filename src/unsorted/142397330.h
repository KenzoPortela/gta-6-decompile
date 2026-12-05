#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142397690_1 s_142351ac0_1
#define s_1423977e0_1 s_142351ac0_1
#define s_142397b90_1 s_142351ac0_1
#define s_142397330_0 s_142397270_0
#define s_1423977e0_0 s_142397270_0
#define s_1423978a0_0 s_142397270_0
#define s_142397ac0_0 s_142397270_0
#define s_142397b90_0 s_142397270_0
#define s_142397c20_0 s_142397270_0
#define s_142397db0_0 s_142397270_0
#define s_142397840_0 s_1400f3720_54
#define s_142397ac0_32 s_140052c00_37
#define s_142397b90_32 s_140052c00_37
#define s_142397c20_32 s_14012ac20_32
#define s_142397db0_32 s_140006000_32
#define s_142397f80_2 s_1403873b0_32
#define s_142398020_1 s_142397f80_2
#define s_142398020_0 s_140045f20_0
#define s_1423980e0_32 s_140001830_35

struct s_142397380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[101];
            uint64_t f0x65_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142397380_0) == 109, "");
struct s_142397c20_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142397c20_33) == 80, "");
struct s_1423980e0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423980e0_33) == 32, "");
#define s_142397650_0 class_1461c3ae0
#define s_1423980e0_0 class_1461c3ae0

struct class_1461c3ae0;
struct class_146318d70;
struct s_142397270_0;
struct s_142397380_0;
#define s_142397650_0 class_1461c3ae0
struct class_1461c3ae0;
struct s_142351ac0_1;
struct s_142397270_0;
struct s_142351ac0_1;
struct s_1400f3720_54;
struct s_142397270_0;
struct s_142397270_0;
struct s_142397270_0;
struct s_142351ac0_1;
struct s_142397270_0;
struct s_142397270_0;
struct s_1403873b0_32;
struct s_140045f20_0;
struct s_1403873b0_32;
#define s_1423980e0_0 class_1461c3ae0
struct class_1461c3ae0;

extern uint64_t g_1468784a8;
extern uint64_t g_146a75f88;

void sub_142397330(struct s_142397330_0 *a1);
void sub_142397380(struct s_142397380_0 *a1);
void sub_142397650(struct s_142397650_0 *a1, uint32_t a2);
void sub_142397690(struct s_142397330_0 *a1, struct s_142397690_1 *a2);
void sub_1423977d0(void *a1);
void sub_1423977e0(struct s_1423977e0_0 *a1, struct s_1423977e0_1 *a2);
void sub_142397830(void *a1);
void sub_142397840(struct s_142397840_0 *a1, uint32_t a2);
void sub_142397890(void *a1);
void sub_1423978a0(struct s_1423978a0_0 *a1);
void sub_142397ab0(void *a1);
void sub_142397ac0(struct s_142397ac0_0 *a1, uint32_t a2);
void sub_142397b80(void *a1);
__regs_t sub_142397b90(struct s_142397b90_0 *a1, struct s_142397b90_1 *a2);
void sub_142397c00(void *a1);
void sub_142397c10(struct s_142397c20_0 *a1, uint32_t a2);
void sub_142397c20(struct s_142397c20_0 *a1, uint32_t a2);
uint64_t sub_142397d90(void);
void *sub_142397db0(struct s_142397db0_0 *a1, uint32_t a2);
void sub_142397f80(struct s_142398020_0 *a1, uint32_t a2, struct s_142397f80_2 *a3);
void sub_142398020(struct s_142398020_0 *a1, struct s_142398020_1 *a2);
void sub_1423980e0(struct s_1423980e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
