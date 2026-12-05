#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286c030_2 s_1400016d0_33
#define s_14286c030_33 s_1400016d0_33
#define s_14286c650_0 s_1400016d0_33
#define s_14286c650_1 s_1400016d0_33
#define s_14286c030_0 s_1400b3550_32
#define s_14286c8b0_0 s_1400b3550_32
#define s_14286c030_3 s_140504ab0_3
#define s_14286c030_32 s_140001550_32
#define s_14286c030_34 s_140003a10_33
#define s_14286c030_35 s_140003a10_33
#define s_14286c030_37 s_1400b3140_34
#define s_14286c030_38 s_140051d40_34
#define s_14286c2a0_32 s_140001550_32
#define s_14286c2a0_34 s_140167d60_34
#define s_14286c2a0_35 s_140003a10_33
#define s_14286c2a0_36 s_140003a10_33
#define s_14286c4f0_32 s_1401338a0_32
#define s_14286c650_32 s_1400b3230_40
#define s_14286c650_34 s_14014e780_34
#define s_14286c650_35 s_140001440_34
#define s_14286c650_36 s_140b042a0_32
#define s_14286c8b0_32 s_140001200_32
#define s_14286c8b0_33 s_140167d60_34
#define s_14286c8b0_34 s_1427f1ad0_32
#define s_1403c9020_0 s_140008d40_0

struct s_14286c030_36 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286c030_36) == 4272, "");
struct s_14286c030_39 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286c030_39) == 4304, "");
struct s_14286c030_40 {
    uint8_t _pad_0x0[5360];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
    uint8_t _pad_0x1541[94];
    uint8_t f0x159f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286c030_40) == 5536, "");
struct s_14286c2a0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[7];
    uint8_t f0x3f_8;
    uint8_t _pad_0x40[68];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286c2a0_33) == 133, "");
struct s_14286c650_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286c650_33) == 4304, "");

struct s_140008d40_0;
struct s_1400b3550_32;
struct s_1400016d0_33;
struct s_140504ab0_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400b3550_32;

void sub_14286c030(struct s_14286c030_0 *a1, uint32_t a2, struct s_14286c030_2 *a3, struct s_14286c030_3 *a4);
void sub_14286c2a0(void *a1);
void *sub_14286c4f0(void *a1);
void *sub_14286c620(void *a1);
int32_t sub_14286c650(struct s_14286c650_0 *a1, struct s_14286c650_1 *a2, struct s_1403c9020_0 *a3);
uint64_t sub_14286c8b0(struct s_14286c8b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
