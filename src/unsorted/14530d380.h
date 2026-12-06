#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14530d4d0_0 s_140004b40_0
#define s_14530d650_0 s_14050c330_0
#define s_14530d7a0_0 s_14050c330_0
#define s_14530e230_0 s_14050c330_0
#define s_14530d6f0_0 s_14052fd40_0
#define s_14530d6f0_32 s_14052fd70_32
#define s_14530e260_34 s_1405912f0_0
#define s_14530dc80_33 s_140591bf0_0
#define s_14530dc70_0 s_140669d40_32
#define s_14530e210_0 s_140669d40_32
#define s_14530d380_0 s_1427ef6c0_1
#define s_14530d480_32 s_140a0f2e0_1
#define s_14530d580_32 s_140001550_32
#define s_14530d580_33 s_140001550_33
#define s_14530d6f0_33 s_140003fc0_36
#define s_14530d770_32 s_140014c20_0
#define s_14530d8d0_0 s_142a81870_1
#define s_14530d960_0 s_14530d5e0_0
#define s_14530dbb0_0 s_14530da50_32
#define s_14530db60_32 s_140080e00_33
#define s_14530df70_32 s_140003fc0_36
#define s_14530e260_32 s_1400010f0_32
#define s_14530e260_33 s_140150f90_33
#define s_14530e260_35 s_1400010f0_32
#define s_14530e260_36 s_1400010f0_32
#define s_14530e260_37 s_1400010f0_32
#define s_14530e260_38 s_1400010f0_32
#define s_14530e260_39 s_1400010f0_32
#define s_140591110_0 s_14050c330_0

struct s_14530d480_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[4];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[4];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530d480_0) == 432, "");
struct s_14530d5e0_0 {
    uint8_t _pad_0x0[4836];
    uint32_t f0x12e4_32;
    uint64_t f0x12e8_64;
    uint8_t _pad_0x12f0[8];
    uint64_t f0x12f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530d5e0_0) == 4864, "");
struct s_14530d770_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530d770_0) == 72, "");
struct s_14530da50_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530da50_32) == 26, "");
struct s_14530dc80_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[1840];
    uint32_t f0x778_32;
    uint8_t _pad_0x77c[4];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[4];
    uint32_t f0x78c_32;
    uint8_t f0x790_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530dc80_0) == 1937, "");
struct s_14530dc80_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530dc80_1) == 88, "");
struct s_14530dc80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530dc80_32) == 16, "");
struct s_14530e260_0 {
    uint8_t _pad_0x0[4832];
    uint32_t f0x12e0_32;
    uint32_t f0x12e4_32;
    uint64_t f0x12e8_64;
    uint32_t f0x12f0_32;
    uint32_t f0x12f4_32;
    uint64_t f0x12f8_64;
    uint8_t _pad_0x1300[4];
    uint32_t f0x1304_32;
    uint64_t f0x1308_64;
    uint8_t _pad_0x1310[4];
    uint32_t f0x1314_32;
    uint64_t f0x1318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530e260_0) == 4896, "");
#define s_14530df70_0 class_1461b4fa0
#define s_14530d870_0 class_146568900
#define s_14530e1e0_0 class_146568900

struct class_14619f340;
struct class_1461a16d0;
struct class_1461b4fa0;
struct class_146568900;
struct s_14050c330_0;
struct s_1427ef6c0_1;
struct s_14530d480_0;
struct s_140004b40_0;
struct s_14530d5e0_0;
struct s_14050c330_0;
struct s_14052fd40_0;
struct s_14530d770_0;
struct s_14050c330_0;
#define s_14530d870_0 class_146568900
struct class_146568900;
struct s_142a81870_1;
struct s_14530d5e0_0;
struct s_14530da50_32;
struct s_140669d40_32;
struct s_14530dc80_0;
struct s_140669d40_32;
struct s_14050c330_0;
struct s_14530e260_0;

extern const uint8_t g_1461bb7f0[];
extern uint32_t g_1498cc1d8;

void sub_14530d380(struct s_14530d380_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
void sub_14530d460(struct s_14530dc80_0 *a1, uint128_t a2);
void *sub_14530d470(void *a1);
int8_t sub_14530d480(struct s_14530d480_0 *a1);
void sub_14530d4d0(struct s_14530d4d0_0 *a1);
int32_t sub_14530d540(uint8_t a1);
int8_t sub_14530d550(void);
void sub_14530d570(void);
void sub_14530d580(void);
void sub_14530d5e0(struct s_14530d5e0_0 *a1);
int8_t sub_14530d650(struct s_14530d650_0 *a1);
int32_t sub_14530d6e0(uint32_t a1);
int32_t sub_14530d6f0(struct s_14530d6f0_0 *a1);
void sub_14530d770(struct s_14530d770_0 *a1, void *a2);
void sub_14530d7a0(struct s_14530d7a0_0 *a1);
void sub_14530d870(struct s_14530d870_0 *a1, uint128_t a2);
int8_t sub_14530d8d0(struct s_14530d8d0_0 *a1);
void sub_14530d960(struct s_14530d960_0 *a1, uint128_t a2);
uint64_t sub_14530da50(struct class_14619f340 *a1, uint128_t a2);
void class_1461a16d0__vf25(struct class_1461a16d0 *self);
void sub_14530dbb0(struct s_14530dbb0_0 *a1);
void class_1461b4fa0__vf7(struct class_1461b4fa0 *self);
void *sub_14530dc70(struct s_14530dc70_0 *a1);
void sub_14530dc80(struct s_14530dc80_0 *a1, uint128_t a2);
int8_t sub_14530e1d0(void *a1);
int8_t sub_14530e1e0(struct class_146568900 *a1);
int8_t sub_14530e200(uint16_t a1);
void sub_14530e210(struct s_14530e210_0 *a1, void *a2);
void sub_14530e230(struct s_14530e230_0 *a1, void *a2, void *a3);
void sub_14530e260(struct s_14530e260_0 *a1);

#ifdef __cplusplus
}
#endif
