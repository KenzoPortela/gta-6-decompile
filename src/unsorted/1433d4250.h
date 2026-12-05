#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433d4770_32 s_1400016d0_33
#define s_1433d49a0_32 s_1400016d0_33
#define s_1433d4ae0_32 s_1400016d0_33
#define s_1433d42f0_32 s_140090fb0_0
#define s_1433d4770_33 s_140090fb0_0
#define s_1433d49a0_0 s_1401774e0_36
#define s_1433d4ae0_0 s_1401774e0_36
#define s_1433d51d0_1 s_140341340_1
#define s_1433d52b0_32 s_140b9e800_1
#define s_1433d52b0_34 s_140e28ed0_1
#define s_1433d42f0_33 s_140001440_32
#define s_1433d43a0_32 s_140001440_32
#define s_1433d43d0_32 s_1401004e0_35
#define s_1433d4510_32 s_140001440_34
#define s_1433d4510_33 s_140002320_36
#define s_1433d4510_34 s_140001440_34
#define s_1433d4770_34 s_140001440_32
#define s_1433d4770_35 s_1402e1410_0
#define s_1433d4770_37 s_140004330_32
#define s_1433d49a0_33 s_140001440_32
#define s_1433d49a0_34 s_14023b840_38
#define s_1433d49a0_36 s_1400ca9a0_35
#define s_1433d49a0_37 s_14005b270_35
#define s_1433d4ae0_33 s_14023b840_38
#define s_1433d4ae0_34 s_140004330_32
#define s_1433d4b60_32 s_140001440_32
#define s_1433d4b60_34 s_140026960_0
#define s_1433d4b60_36 s_1401a8010_38
#define s_1433d52b0_33 s_1403ac9f0_33

struct s_1433d4770_36 {
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433d4770_36) == 988, "");
struct s_1433d49a0_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433d49a0_35) == 2352, "");
struct s_1433d4b60_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433d4b60_33) == 1648, "");
#define s_1433d4700_0 class_1463fbe50
#define s_1433d4770_0 class_1463fdab0
#define s_1433d4b60_0 class_1463fdab0
#define s_1433d51d0_0 class_1463fdab0
#define s_1433d4b60_35 class_146628a10

struct class_1461bf888;
struct class_1463fdab0;
#define s_140e3fa30_0 class_1462e6510
struct class_1462e6510;
struct s_140341340_1;

extern const uint8_t g_14674be08[];
extern uint32_t g_14875bfe0;

float sub_1433d44a0(uint32_t a1);
int8_t sub_1433d44c0(float a1);
int8_t sub_1433d4510(uint32_t a1, void *a2);
void sub_1433d46f0(struct s_140e3fa30_0 *a1, uint16_t a2);
int32_t sub_1433d4700(struct class_1463fdab0 *a1);
void sub_1433d4770(struct class_1463fdab0 *a1);
int32_t sub_1433d49a0(struct class_1463fdab0 *a1);
void sub_1433d4ae0(struct class_1463fdab0 *a1);
uint128_t sub_1433d4b40(uint128_t a1);
void sub_1433d4b60(struct class_1463fdab0 *a1, struct class_1461bf888 *a2, void *a3, uint128_t a4);
uint64_t sub_1433d51d0(struct class_1463fdab0 *a1, struct s_1433d51d0_1 *a2, uint128_t a3);
int8_t class_1466e0190__vf1(uint64_t a1, int32_t a2);
void *class_1466e0190__vf2(uint64_t a1, void *a2);
void sub_1433d52b0(struct s_140e3fa30_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
