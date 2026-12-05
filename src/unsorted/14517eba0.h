#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517f390_32 s_14002cd70_0
#define s_14517f390_34 s_14002eb40_35
#define s_14517f390_33 s_140038650_32
#define s_14517ece0_1 s_1400aff80_0
#define s_14517ec30_0 s_1402b2330_0
#define s_14517ece0_0 s_1402b2330_0
#define s_14517ee40_0 s_1402b2330_0
#define s_14517efb0_0 s_1402b2330_0
#define s_14517f390_0 s_1402b2330_0
#define s_14517fa40_0 s_1402b2330_0
#define s_14517efb0_33 s_1402b3620_1
#define s_14517efb0_32 s_140697a50_32
#define s_14517ec80_32 s_140150cf0_32
#define s_14517ee40_32 s_14000bb80_33
#define s_14517ee40_33 s_1400955c0_34
#define s_14517ee40_34 s_1400955c0_34
#define s_14517ef50_32 s_1401184e0_32
#define s_14517ef70_32 s_1402f3050_36
#define s_14517efb0_35 s_1400955c0_34
#define s_14517efb0_36 s_1401184e0_32
#define s_14517f350_0 s_1400910d0_0
#define s_1402b2a60_0 s_1400aff80_0

struct s_14517ec80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517ec80_0) == 68, "");
struct s_14517efb0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[6];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517efb0_34) == 63, "");
#define s_14517fdd0_0 class_146674940
#define s_14517f350_1 class_14668a800

struct class_14638d570;
struct class_1465e6d20;
struct class_146674940;
struct class_14667b290;
struct s_1400aff80_0;
struct s_1402b2330_0;
struct s_14517ec80_0;
struct s_1402b2330_0;
struct s_1400aff80_0;
struct s_1402b2330_0;
struct s_1402b2330_0;
struct s_1400910d0_0;
#define s_14517f350_1 class_14668a800
struct class_14668a800;
struct s_1402b2330_0;
struct s_1402b2330_0;

extern uint64_t g_149fe5f18;
extern uint64_t g_149fe5f20;
extern uint64_t g_149fe5f28;
extern uint8_t g_149fe5f30;

void sub_14517ec30(struct s_14517ec30_0 *a1);
void sub_14517ec80(struct s_14517ec80_0 *a1);
uint64_t sub_14517ece0(struct s_14517ece0_0 *a1, struct s_14517ece0_1 *a2);
void class_14638d570__vf7(struct class_14638d570 *self, struct s_1402b2a60_0 *a2);
uint64_t sub_14517ee40(struct s_14517ee40_0 *a1, void *a2, void *a3);
uint64_t sub_14517ef50(uint32_t a1);
void *sub_14517ef70(void *a1, uint32_t a2);
int32_t sub_14517efa0(uint32_t a1);
void sub_14517efb0(struct s_14517efb0_0 *a1);
void sub_14517f350(struct s_14517f350_0 *a1, struct s_14517f350_1 *a2);
void sub_14517f390(struct s_14517f390_0 *a1);
uint64_t sub_14517f870(struct class_14667b290 *a1, float a2, float a3);
uint128_t sub_14517f8a0(struct class_14667b290 *a1, void *a2, void *a3);
float class_14667b290__vf24(struct class_14667b290 *self);
uint64_t sub_14517fa10(void *a1, void *a2);
void sub_14517fa40(struct s_14517fa40_0 *a1);

#ifdef __cplusplus
}
#endif
