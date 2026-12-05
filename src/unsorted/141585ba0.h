#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141585ba0_32 s_1400016d0_33
#define s_141585c40_0 s_1400016d0_33
#define s_141585dc0_32 s_1400016d0_33
#define s_141586040_0 s_1400016d0_33
#define s_141586190_32 s_1400016d0_33
#define s_141585ef0_34 s_14002fc40_0
#define s_141585dc0_33 s_140007340_32
#define s_141585dc0_34 s_140080b90_33
#define s_141585dc0_35 s_140001440_34
#define s_141585ef0_35 s_140050480_35
#define s_141586040_33 s_140003340_34
#define s_141586040_35 s_140050480_35
#define s_141586190_33 s_140003340_34
#define s_141586190_34 s_140b1f100_32
#define s_140a00f00_0 s_14002fc40_0

struct s_141585d10_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585d10_32) == 1096, "");
struct s_141585d10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141585d10_33) == 40, "");
struct s_141586040_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[2165];
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586040_34) == 2192, "");
#define s_141585d50_32 class_1462e6510
#define s_141585ef0_32 class_1462e6510
#define s_141585ef0_33 class_1463e5de0
#define s_141586040_32 class_1463e5de0
#define s_141585d50_0 class_146516590
#define s_141585dc0_0 class_146516590
#define s_141585ef0_0 class_146516590
#define s_141586190_0 class_146516590

struct class_146516590;
struct s_14002fc40_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141585c30(struct s_141585c40_0 *a1);
int8_t sub_141585c40(struct s_141585c40_0 *a1);
void sub_141585ce0(struct class_146516590 *a1);
int32_t sub_141585d10(void *a1, uint8_t a2, uint32_t a3);
void sub_141585d50(struct class_146516590 *a1);
int8_t sub_141585dc0(struct class_146516590 *a1);
void sub_141585ef0(struct class_146516590 *a1);
uint64_t sub_141586030(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3);
void sub_141586040(struct s_141586040_0 *a1);
void sub_141586190(struct class_146516590 *a1);

#ifdef __cplusplus
}
#endif
