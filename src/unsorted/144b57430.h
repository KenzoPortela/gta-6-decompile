#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b57880_32 s_1400016d0_33
#define s_144b579d0_32 s_1400016d0_33
#define s_144b57b90_32 s_1400016d0_33
#define s_144b57f40_32 s_1400016d0_33
#define s_144b58080_32 s_1400016d0_33
#define s_144b58150_32 s_1400016d0_33
#define s_144b58210_32 s_1400016d0_33
#define s_144b58340_32 s_1400016d0_33
#define s_144b585c0_32 s_1400016d0_33
#define s_144b586e0_2 s_1400016d0_33
#define s_144b58910_0 s_1400016d0_33
#define s_144b589b0_0 s_1400016d0_33
#define s_144b57770_32 s_140001550_32
#define s_144b57770_33 s_140001440_32
#define s_144b57770_34 s_140003a10_33
#define s_144b57770_35 s_140315c00_34
#define s_144b57880_33 s_14088a360_34
#define s_144b57880_34 s_140068730_33
#define s_144b57880_35 s_140001440_32
#define s_144b57880_36 s_14088a360_34
#define s_144b57f40_34 s_1400d0d50_35
#define s_144b58150_33 s_1404deda0_33
#define s_144b58210_33 s_140068730_33
#define s_144b585c0_33 s_14088a360_34
#define s_144b586e0_32 s_140baeff0_32
#define s_144b586e0_33 s_140168500_37

struct s_144b57f40_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b57f40_33) == 2352, "");
struct s_144b58910_32 {
    uint8_t _pad_0x0[10520];
    union { uint32_t f0x2918_32; float f0x2918_f32; };
    uint8_t _pad_0x291c[116];
    union { uint32_t f0x2990_32; float f0x2990_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b58910_32) == 10644, "");
#define s_144b57880_0 class_1463ca1c0
#define s_144b57b90_0 class_1463ca1c0
#define s_144b58150_0 class_1463ca1c0
#define s_144b58210_0 class_1463ca1c0
#define s_144b58340_0 class_1463ca1c0
#define s_144b583b0_0 class_1463ca1c0
#define s_144b58480_0 class_1463ca1c0
#define s_144b584d0_0 class_1463ca1c0
#define s_144b585c0_0 class_1463ca1c0
#define s_144b58150_34 class_1463e5de0
#define s_144b57430_32 class_146628a10
#define s_144b57500_32 class_146628a10
#define s_144b583b0_32 class_146628a10
#define s_144b584d0_32 class_146628a10
#define s_144b58610_32 class_146628a10
#define s_144b57830_0 class_1466da7e0
#define s_144b579d0_0 class_1466da7e0
#define s_144b57e40_0 class_1466da7e0
#define s_144b57f40_0 class_1466da7e0
#define s_144b58080_0 class_1466da7e0
#define s_144b589e0_0 class_1466da7e0
#define s_144b58a70_0 class_1466da7e0

struct class_1466da7e0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_144b57830(struct class_1466da7e0 *a1);
void sub_144b57880(struct class_1466da7e0 *a1);
void sub_144b579d0(struct class_1466da7e0 *a1);
void sub_144b57b90(struct class_1466da7e0 *a1);
void sub_144b57e40(struct class_1466da7e0 *a1);
int32_t sub_144b57f40(struct class_1466da7e0 *a1);
void sub_144b58080(struct class_1466da7e0 *a1);
void sub_144b58150(struct class_1466da7e0 *a1);
void sub_144b58210(struct class_1466da7e0 *a1);
void sub_144b58340(struct class_1466da7e0 *a1);
void sub_144b583b0(struct class_1466da7e0 *a1);
int32_t sub_144b58480(struct class_1466da7e0 *a1);
void sub_144b584d0(struct class_1466da7e0 *a1);
int32_t sub_144b585c0(struct class_1466da7e0 *a1);
void sub_144b58610(struct class_1466da7e0 *a1);
int32_t sub_144b586d0(uint32_t a1);
void sub_144b586e0(uint128_t a1, void *a2, struct s_144b586e0_2 *a3, uint128_t a4);
int8_t sub_144b58910(struct s_144b58910_0 *a1, float a2);
int8_t sub_144b589b0(struct s_144b589b0_0 *a1, uint8_t a2);
void sub_144b589e0(struct class_1466da7e0 *a1);
void sub_144b58a70(struct class_1466da7e0 *a1);

#ifdef __cplusplus
}
#endif
