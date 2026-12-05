#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144036260_0 s_1408e92a0_0
#define s_144034c40_32 s_1412ec060_2
#define s_144035000_0 s_14121e480_32
#define s_144035000_1 s_14001b020_1
#define s_144035020_0 s_140001550_33
#define s_144035030_0 s_140003340_34
#define s_144035d30_0 s_14314ac50_36
#define s_144035e90_0 s_140659f30_49
#define s_144035e90_2 s_140001830_35
#define s_144035f90_0 s_140659f30_49
#define s_144036090_1 s_140196350_32
#define s_1440360b0_0 s_140003fc0_0
#define s_144036280_0 s_140094bc0_1
#define s_144036280_1 s_140196350_32
#define s_1440362b0_32 s_140001550_32
#define s_1440362b0_33 s_140003a10_33
#define s_1440362b0_34 s_140004390_34
#define s_1440365d0_0 s_140017050_34
#define s_144036600_33 s_1400056a0_0
#define s_1440369a0_0 s_140003fc0_0
#define s_144036a40_0 s_140284c70_34
#define s_144036a40_1 s_140003730_35
#define s_1408e92a0_0 s_140005030_32

struct s_144034c40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[552];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144034c40_0) == 577, "");
struct s_144036410_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4360];
    uint32_t f0x1130_32;
    uint32_t f0x1134_32;
    uint64_t f0x1138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144036410_0) == 4416, "");
struct s_144036600_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4364];
    uint32_t f0x1134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144036600_0) == 4408, "");
struct s_144036600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144036600_32) == 16, "");

struct class_146187b70;
struct s_144034c40_0;
struct s_14121e480_32;
struct s_14001b020_1;
struct s_140001550_33;
struct s_140003340_34;
struct s_14314ac50_36;
struct s_140659f30_49;
struct s_140001830_35;
struct s_140659f30_49;
struct s_140196350_32;
struct s_140003fc0_0;
struct s_140005030_32;
struct s_140094bc0_1;
struct s_140196350_32;
struct s_144036410_0;
struct s_140017050_34;
struct s_144036600_0;
struct s_140003fc0_0;
struct s_140284c70_34;
struct s_140003730_35;

void sub_144034c40(struct s_144034c40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
struct s_144035000_0 *sub_144035000(struct s_144035000_0 *a1, struct s_144035000_1 *a2);
struct s_144035020_0 *sub_144035020(struct s_144035020_0 *a1, uint32_t a2);
struct s_144035030_0 *sub_144035030(struct s_144035030_0 *a1, uint32_t a2);
int32_t sub_144035d30(struct s_144035d30_0 *a1, uint32_t a2);
int32_t sub_144035e90(struct s_144035e90_0 *a1, uint32_t a2, struct s_144035e90_2 *a3);
void sub_144035f90(struct s_144035f90_0 *a1, uint32_t a2);
void *sub_144036090(void *a1, struct s_144036090_1 *a2);
void sub_1440360b0(struct s_1440360b0_0 *a1, uint32_t a2);
void sub_144036260(struct s_144036260_0 *a1);
struct s_144036280_0 *sub_144036280(struct s_144036280_0 *a1, struct s_144036280_1 *a2);
int8_t sub_1440362b0(uint32_t a1, uint64_t a2);
uint64_t sub_144036370(uint32_t a1, void *a2);
void *sub_144036390(uint32_t a1, void *a2);
void sub_1440363c0(void *a1, void *a2, void *a3, void *a4);
void sub_144036410(struct s_144036410_0 *a1);
void sub_1440365d0(struct s_1440365d0_0 *a1);
void sub_144036600(struct s_144036600_0 *a1);
void sub_1440369a0(struct s_1440369a0_0 *a1, uint32_t a2);
void sub_144036a40(struct s_144036a40_0 *a1, struct s_144036a40_1 *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
