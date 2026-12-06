#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a105f0_1 s_1400016d0_33
#define s_144a10740_1 s_1400016d0_33
#define s_144a10b10_1 s_1400016d0_33
#define s_144a11020_2 s_1400016d0_33
#define s_144a113e0_1 s_1400016d0_33
#define s_144a105f0_32 s_14025f410_34
#define s_144a105f0_33 s_14000af30_16
#define s_144a10740_32 s_14025f410_34
#define s_144a10740_33 s_14000af30_16
#define s_144a10b10_32 s_1446d7830_33
#define s_144a10b10_33 s_141b971a0_32
#define s_144a11020_32 s_140536990_0
#define s_144a11020_33 s_1400019e0_34
#define s_144a11020_34 s_140127da0_36
#define s_144a11020_35 s_1400019e0_34
#define s_144a11220_0 s_140005030_32
#define s_144a11220_32 s_140001440_34
#define s_144a11340_32 s_140001440_32
#define s_144a113e0_32 s_140081150_36
#define s_144a113e0_33 s_140001440_32
#define s_144a113e0_34 s_140007210_32
#define s_144a113e0_35 s_140001830_35
#define s_144a11510_32 s_140081150_36
#define s_144a11510_33 s_140051d40_34
#define s_144a11510_34 s_14000b5b0_33
#define s_144a11510_35 s_140080650_33

struct s_144a11340_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a11340_0) == 16, "");
#define s_144a10740_34 class_14653e240
#define s_144a11020_36 class_146545150
#define s_144a11220_33 class_146545150
#define s_144a11340_33 class_146545150
#define s_144a105f0_0 class_1466b34f0
#define s_144a10740_0 class_1466b34f0
#define s_144a10b10_0 class_1466b34f0
#define s_144a113e0_0 class_1466b34f0

struct class_1465a8b10;
struct class_1466b34f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_144a11340_0;
struct s_1400016d0_33;

int8_t sub_144a105f0(struct class_1466b34f0 *a1, struct s_144a105f0_1 *a2);
int32_t sub_144a10740(struct class_1466b34f0 *a1, struct s_144a10740_1 *a2);
int8_t sub_144a10b10(struct class_1466b34f0 *a1, struct s_144a10b10_1 *a2);
void sub_144a11020(struct class_1465a8b10 *a1, void *a2, struct s_144a11020_2 *a3, uint32_t a4, uint64_t a5);
uint64_t sub_144a11220(struct s_144a11220_0 *a1);
uint64_t sub_144a11340(struct s_144a11340_0 *a1);
int32_t sub_144a113e0(struct class_1466b34f0 *a1, struct s_144a113e0_1 *a2);
int8_t sub_144a11510(uint32_t a1);

#ifdef __cplusplus
}
#endif
