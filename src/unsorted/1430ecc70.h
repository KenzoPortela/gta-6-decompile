#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430ee990_33 s_1400016d0_33
#define s_1430eebf0_0 s_14025f410_0
#define s_1430ee560_32 s_14066d780_0
#define s_1430ee990_32 s_14066d780_0
#define s_1430ee560_0 s_140e82040_33
#define s_1430ee830_33 s_1416fe050_0
#define s_1430ecca0_32 s_140225460_33
#define s_1430ecca0_33 s_14034d1e0_32
#define s_1430ee560_33 s_14002e160_33
#define s_1430ee830_0 s_1400262f0_0
#define s_1430ee830_32 s_140001440_34
#define s_1430eec10_32 s_140001440_34
#define s_1430eec10_33 s_14000af30_16
#define s_1430eecd0_32 s_140001440_34
#define s_14094fe30_0 s_14025f410_0

struct s_1430ee990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ee990_0) == 56, "");
#define s_1430ee990_34 class_1463e5de0

struct class_1463ccc10;
struct s_14025f410_0;
struct s_140e82040_33;
struct s_1400262f0_0;
struct s_1430ee990_0;
struct s_14025f410_0;
#define s_144dc7dd0_0 class_1461f7650
struct class_1461f7650;

extern uint32_t g_14a952310;
extern uint32_t g_14a952314;
extern uint64_t g_14a952318;

void sub_1430ee510(struct s_14094fe30_0 *a1);
void sub_1430ee560(struct s_1430ee560_0 *a1, uint32_t a2);
void sub_1430ee660(uint32_t a1);
void sub_1430ee830(struct s_1430ee830_0 *a1);
uint64_t sub_1430ee950(void *a1);
uint128_t sub_1430ee960(void *a1, void *a2);
int32_t sub_1430ee990(struct s_1430ee990_0 *a1, void *a2, uint128_t a3);
int8_t sub_1430eeb90(uint64_t a1);
uint64_t sub_1430eebe0(void *a1);
int32_t sub_1430eebf0(struct s_1430eebf0_0 *a1);
void sub_1430eec10(void *a1);
void sub_1430eecd0(void *a1);

#ifdef __cplusplus
}
#endif
