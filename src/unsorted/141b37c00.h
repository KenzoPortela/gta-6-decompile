#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b37d70_32 s_1400016d0_33
#define s_141b380e0_34 s_1400016d0_33
#define s_141b38510_33 s_1400016d0_33
#define s_141b38700_32 s_1400016d0_33
#define s_141b380e0_0 s_1401774e0_36
#define s_141b38510_35 s_140405da0_33
#define s_141b37c00_32 s_140001440_32
#define s_141b37d70_33 s_14006a130_0
#define s_141b37d70_35 s_140001440_34
#define s_141b37d70_36 s_140002320_36
#define s_141b37fb0_32 s_1400019e0_34
#define s_141b38050_32 s_1400019e0_34
#define s_141b380e0_32 s_140001440_34
#define s_141b380e0_33 s_140004850_16
#define s_141b380e0_35 s_1406ca1d0_33
#define s_141b380e0_36 s_14000b5b0_33
#define s_141b380e0_37 s_14000b5b0_33
#define s_141b38510_32 s_140001550_32
#define s_141b38510_34 s_140004ce0_1
#define s_141b38510_36 s_140003a10_33
#define s_141b38510_37 s_140518cf0_33
#define s_141b38510_38 s_140003a10_33
#define s_141b38510_39 s_1400019e0_34

struct s_141b37d70_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[3444];
    uint64_t f0xe48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b37d70_34) == 3664, "");
#define s_141b37d70_0 class_146669180
#define s_141b37fb0_0 class_146669180
#define s_141b38510_0 class_146669180
#define s_141b38700_0 class_146669180

struct class_146669180;

void sub_141b37d70(struct class_146669180 *a1);
void sub_141b37fb0(struct class_146669180 *a1, uint32_t a2);
void sub_141b38050(uint64_t a1, uint32_t a2, uint8_t a3);
int32_t sub_141b380e0(struct class_146669180 *a1);
void sub_141b38510(struct class_146669180 *a1);
uint64_t sub_141b38700(struct class_146669180 *a1);

#ifdef __cplusplus
}
#endif
