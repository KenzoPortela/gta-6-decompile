#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434f4220_33 s_1400016d0_33
#define s_1434f4510_1 s_1400016d0_33
#define s_1434f45d0_0 s_1400016d0_33
#define s_1434f4b60_1 s_1400016d0_33
#define s_1434f4e90_1 s_1400016d0_33
#define s_1434f4fc0_1 s_1400016d0_33
#define s_1434f51c0_1 s_1400016d0_33
#define s_1434f4640_1 s_1410382a0_32
#define s_1434f4220_32 s_140003c30_33
#define s_1434f4220_34 s_1401f7500_64
#define s_1434f4220_35 s_140068730_33
#define s_1434f4220_36 s_140026830_32
#define s_1434f4220_37 s_1405cc120_2
#define s_1434f4220_38 s_140567e60_35
#define s_1434f4220_39 s_140359540_37
#define s_1434f4220_40 s_140137310_33
#define s_1434f4220_41 s_140001440_32
#define s_1434f4220_42 s_140068730_33
#define s_1434f4220_43 s_140001440_32
#define s_1434f4450_32 s_140013a90_34
#define s_1434f4450_33 s_140001440_32
#define s_1434f4510_32 s_14005b270_35
#define s_1434f4510_33 s_140402020_0
#define s_1434f4510_34 s_140003340_34
#define s_1434f45d0_32 s_14000b830_32
#define s_1434f4640_33 s_1405ab720_41
#define s_1434f4a10_32 s_1411ebae0_32
#define s_1434f4a10_33 s_140001440_32
#define s_1434f4a10_34 s_140068730_33
#define s_1434f4a10_35 s_140001440_32
#define s_1434f4a10_36 s_140aacd50_33
#define s_1434f4b60_33 s_1402d07b0_32
#define s_1434f4b60_35 s_1400d0d50_35
#define s_1434f4e90_32 s_140003340_34
#define s_1434f4fc0_32 s_140003340_34
#define s_1411ebb40_1 s_1400016d0_33
#define s_1410382a0_32 s_140001440_32

struct s_1434f45d0_1 {
    uint8_t _pad_0x0[7164];
    uint32_t f0x1bfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f45d0_1) == 7168, "");
struct s_1434f4640_32 {
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[59];
    uint8_t f0x3db_8;
    uint8_t _pad_0x3dc[3596];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f4640_32) == 4592, "");
struct s_1434f4b60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f4b60_32) == 40, "");
struct s_1434f4b60_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f4b60_34) == 2352, "");
#define s_1434f4a10_0 class_1463ca1c0
#define s_1434f4fc0_0 class_1463ca1c0
#define s_1434f5180_0 class_1463ca1c0
#define s_1434f45d0_16 class_1463e5de0
#define s_1434f4220_0 class_146413570
#define s_1434f4450_0 class_146413570
#define s_1434f4510_0 class_146413570
#define s_1434f4b60_0 class_146413570
#define s_1434f4640_0 class_146415e10
#define s_1434f4e90_0 class_146415e10

struct class_1463fa7c0;
struct class_146415e10;
struct s_1400016d0_33;
#define s_1434f4220_0 class_146413570
struct class_146413570;
#define s_1434f4450_0 class_146413570
struct class_146413570;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1434f45d0_1;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_148765798;
extern uint32_t g_14876579c;
extern uint32_t g_1487657a0;
extern uint32_t g_1487657a4;
extern uint32_t g_1487657a8;
extern uint32_t g_14a94f8f8;

int32_t sub_1434f4220(struct s_1434f4220_0 *a1, uint32_t a2, uint64_t a3);
int8_t sub_1434f4450(struct s_1434f4450_0 *a1);
int8_t sub_1434f4510(struct class_146415e10 *a1, struct s_1434f4510_1 *a2);
void sub_1434f45d0(struct s_1434f45d0_0 *a1, struct s_1434f45d0_1 *a2);
uint64_t sub_1434f4640(struct class_146415e10 *a1, struct s_1434f4640_1 *a2);
void sub_1434f4a10(struct class_146415e10 *a1, struct s_1411ebb40_1 *a2);
void sub_1434f4b60(struct class_146415e10 *a1, struct s_1434f4b60_1 *a2);
void sub_1434f4db0(struct class_146415e10 *a1, void *a2);
void sub_1434f4e90(struct class_146415e10 *a1, struct s_1434f4e90_1 *a2);
void sub_1434f4fc0(struct class_146415e10 *a1, struct s_1434f4fc0_1 *a2);
void sub_1434f50b0(struct class_146415e10 *a1);
int32_t sub_1434f5180(struct class_1463fa7c0 *a1);
int8_t sub_1434f51c0(void *a1, struct s_1434f51c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
