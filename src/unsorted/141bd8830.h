#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd8830_1 s_1400016d0_33
#define s_141bd8830_3 s_14065f9a0_0
#define s_141bd8830_2 s_140003fc0_0
#define s_141bd8c00_2 s_141bd8830_34
#define s_141bd8830_35 s_14008e140_35
#define s_141bd8830_36 s_1400019e0_34
#define s_141bd8830_37 s_1400019e0_34
#define s_141bd8c00_16 s_140c64840_41
#define s_141bd8c00_32 s_140201750_32
#define s_141bd8c00_33 s_140c64840_41

struct s_141bd8830_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd8830_32) == 33, "");
struct s_141bd8830_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd8830_33) == 86, "");
struct s_141bd8830_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[7];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd8830_34) == 104, "");
struct s_141bd8ce0_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd8ce0_32) == 16, "");

#define s_1416e7f10_0 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_14065f9a0_0;
struct s_140c64840_41;
struct s_141bd8830_34;

void sub_141bd8830(uint32_t a1, struct s_141bd8830_1 *a2, struct s_141bd8830_2 *a3, struct s_141bd8830_3 *a4);
void sub_141bd8b80(uint32_t a1);
struct s_141bd8c00_16 *sub_141bd8c00(uint32_t a1, uint64_t a2, struct s_141bd8c00_2 *a3);
uint64_t sub_141bd8c90(uint32_t a1, struct s_1416e7f10_0 *a2, uint32_t a3, uint32_t a4);
int32_t sub_141bd8ce0(uint32_t a1, uint64_t a2, uint64_t a3);
uint64_t sub_141bd8d20(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
