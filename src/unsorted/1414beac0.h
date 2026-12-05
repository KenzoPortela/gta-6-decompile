#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414bebd0_32 s_140d07290_33
#define s_1414bec20_0 s_140eaf320_0
#define s_1414bed20_0 s_140eaf320_0
#define s_1414bed90_0 s_140eaf320_0
#define s_1414bee00_0 s_140eaf320_0
#define s_1414bf0d0_0 s_140eb2a30_32
#define s_1414bf160_32 s_140eb2a30_32
#define s_1414befa0_32 s_140287f60_32
#define s_1414bf110_33 s_140231120_37
#define s_140ead540_0 s_14025e3c0_34
#define s_140eb2e60_1 s_140eb2a30_32

struct s_1414beac0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414beac0_0) == 32, "");
struct s_1414beac0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414beac0_32) == 24, "");
struct s_1414beac0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414beac0_33) == 152, "");
struct s_1414beac0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[310];
    uint8_t f0x14e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414beac0_34) == 335, "");
struct s_1414beee0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414beee0_32) == 48, "");
struct s_1414bf110_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf110_32) == 152, "");
struct s_1414bf460_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf460_0) == 93, "");
struct s_1414bf4b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[25];
    uint64_t f0x3d_64;
    uint8_t _pad_0x45[15];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf4b0_0) == 88, "");
#define s_1414befa0_33 class_146568df0
#define s_1414bf160_0 class_146632c50
#define s_1414bebd0_0 class_146636ac0

struct class_146632c30;
struct class_14663e450;
struct s_14025e3c0_34;
#define s_140eafd40_0 class_14663fa40
struct class_14663fa40;
struct s_140eb2a30_32;
struct s_1414beac0_0;
#define s_1414bebd0_0 class_146636ac0
struct class_146636ac0;
struct s_140eaf320_0;
struct s_140eaf320_0;
struct s_140eaf320_0;
struct s_140eaf320_0;
struct s_140eb2a30_32;
#define s_1414bf160_0 class_146632c50
struct class_146632c50;
struct s_1414bf460_0;
struct s_1414bf4b0_0;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_146632c30[];
extern const uint8_t g_146634590[];
extern const uint8_t g_146638da8[];

int8_t sub_1414beac0(struct s_1414beac0_0 *a1, struct s_140ead540_0 *a2);
void *sub_1414bebd0(struct s_1414bebd0_0 *a1, void *a2);
void sub_1414bec20(struct s_1414bec20_0 *a1);
int8_t sub_1414bece0(void *a1, uint8_t a2);
void sub_1414bed00(void *a1, uint8_t a2);
int32_t sub_1414bed20(struct s_1414bed20_0 *a1, uint64_t a2);
int32_t sub_1414bed90(struct s_1414bed90_0 *a1, uint64_t a2);
void sub_1414bee00(struct s_1414bee00_0 *a1, void *a2, uint64_t a3);
void sub_1414befa0(struct s_140ead540_0 *a1, struct s_140eafd40_0 *a2, struct s_14503e5b0_0 *a3, struct s_14503e5b0_0 *a4);
void sub_1414bf0d0(struct s_1414bf0d0_0 *a1);
void sub_1414bf110(struct s_140ead540_0 *a1, uint32_t a2);
void sub_1414bf160(struct s_1414bf160_0 *a1, struct s_140eb2e60_1 *a2);
double sub_1414bf460(struct s_1414bf460_0 *a1);
struct s_1414bf4b0_0 *sub_1414bf4b0(struct s_1414bf4b0_0 *a1);

#ifdef __cplusplus
}
#endif
