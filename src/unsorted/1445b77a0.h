#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445b7ae0_1 s_1445b2010_2
#define s_1445b9200_32 s_1445b2440_32
#define s_1445b77a0_32 s_1445b6280_32
#define s_1445b77a0_33 s_140b604b0_33
#define s_1445b77a0_34 s_140adf960_34
#define s_1445b7cc0_32 s_140001830_35
#define s_1445b8140_32 s_1400065c0_32
#define s_1445b8300_2 s_140132610_33
#define s_1445b84d0_1 s_1445b5d80_1
#define s_1445b8510_33 s_140b604b0_33
#define s_1445b86b0_32 s_140001830_35
#define s_1445b8970_32 s_140001830_35
#define s_1445b8c30_33 s_1445b8c30_32
#define s_1445b8c30_34 s_1445b8c30_32
#define s_1445b8c30_35 s_1445b8c30_32
#define s_1445b9020_32 s_1402be610_32
#define s_1445b9130_32 s_140150db0_32
#define s_1445b9130_33 s_14005bce0_43
#define s_1445b9200_1 s_140094bc0_1
#define s_1445b2010_2 s_140089a50_32
#define s_14538ddc0_2 s_1445b2010_2

struct s_1445b7cc0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b7cc0_2) == 36, "");
struct s_1445b8300_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[4];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b8300_1) == 19, "");
struct s_1445b8300_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b8300_32) == 24, "");
struct s_1445b8300_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[21192];
    uint32_t f0x52d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b8300_33) == 21204, "");
struct s_1445b8510_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b8510_1) == 18, "");
struct s_1445b8510_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b8510_32) == 24, "");
struct s_1445b8c30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b8c30_32) == 107, "");
#define s_1445b8df0_0 class_146634ce0
#define s_1445b7cc0_33 class_14663d2d0
#define s_1445b86b0_33 class_14663d2d0
#define s_1445b86b0_34 class_14663d2d0
#define s_1445b86b0_35 class_14663d2d0
#define s_1445b86b0_36 class_14663d2d0
#define s_1445b8970_33 class_14663d2d0
#define s_1445b8970_34 class_14663d2d0
#define s_1445b8970_35 class_14663d2d0
#define s_1445b8970_36 class_14663d2d0
#define s_1445b91d0_0 class_14663d2d0
#define s_1445b9200_0 class_14663d2d0

struct class_146634ce0;
struct class_1466357b0;
struct s_140089a50_32;
struct s_1445b7cc0_2;
struct s_1445b8300_1;
struct s_140132610_33;
struct s_1445b5d80_1;
struct s_1445b8510_1;
#define s_1445b91d0_0 class_14663d2d0
struct class_14663d2d0;
struct s_140094bc0_1;
struct s_140089a50_32;

extern const uint8_t g_146635f50[];
extern const uint8_t g_146635fa0[];

void sub_1445b8df0(struct class_146634ce0 *a1);
int8_t sub_1445b8e40(uint64_t a1, uint8_t a2);
void sub_1445b8ea0(struct class_146634ce0 *a1, void *a2, void *a3, uint32_t a4);
void sub_1445b8fb0(void *a1, void *a2, void *a3);
void sub_1445b9020(struct class_146634ce0 *a1, uint32_t a2);
void sub_1445b9130(struct class_146634ce0 *a1, uint32_t a2);
uint64_t sub_1445b91d0(struct s_1445b91d0_0 *a1);
int32_t sub_1445b9200(struct class_1466357b0 *a1, struct s_1445b9200_1 *a2, struct s_14538ddc0_2 *a3);
void sub_1445b92b0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
