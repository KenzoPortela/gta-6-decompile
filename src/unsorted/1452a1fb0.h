#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a2030_32 s_1400016d0_33
#define s_1452a2160_32 s_1400016d0_33
#define s_1452a1fb0_0 s_14011d5b0_0
#define s_1452a2130_33 s_1400f3720_38
#define s_1452a2160_33 s_140049ac0_32
#define s_1452a2160_34 s_14004a9e0_33
#define s_1452a2160_36 s_14007ba80_0
#define s_14011d5b0_0 s_1400f12f0_0

struct s_1452a2130_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2130_32) == 32, "");
struct s_1452a2160_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2160_35) == 36, "");
#define s_1452a2030_0 class_146544f20
#define s_1452a2160_0 class_146544f20

struct s_1400f12f0_0;
#define s_1452a2030_0 class_146544f20
struct class_146544f20;
#define s_1452a2160_0 class_146544f20
struct class_146544f20;

void sub_1452a1fb0(struct s_1452a1fb0_0 *a1, uint128_t a2, uint8_t a3);
uint64_t sub_1452a2030(struct s_1452a2030_0 *a1, uint8_t a2);
int32_t sub_1452a2130(uint32_t a1, uint32_t a2);
void sub_1452a2160(struct s_1452a2160_0 *a1);

#ifdef __cplusplus
}
#endif
