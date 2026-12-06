#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451dba70_2 s_1400016d0_33
#define s_1451db8e0_32 s_140320ed0_0
#define s_1451dba20_1 s_140320ed0_0
#define s_1451dba70_0 s_140320ed0_0
#define s_1451db8e0_33 s_140320ed0_16
#define s_1451dba20_32 s_140320ed0_16
#define s_1451dba70_32 s_140320ed0_16
#define s_1451dba20_33 s_140067360_1
#define s_1451dba70_3 s_140001440_32
#define s_1451dba70_34 s_140001440_32
#define s_1451dbb80_0 s_140025f40_2
#define s_1451dbc10_32 s_1401906a0_34
#define s_1451dbc10_33 s_14000b8b0_2

struct s_1451dba70_33 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451dba70_33) == 8, "");
#define s_1451db8e0_0 class_1465c7450

struct class_1465c7450;
#define s_1451db8e0_0 class_1465c7450
struct class_1465c7450;
struct s_140320ed0_0;
struct s_140320ed0_0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140025f40_2;

uint64_t sub_1451db8e0(struct s_1451db8e0_0 *a1, uint32_t a2, float a3, struct s_1451dba70_2 *a4, uint64_t a5);
void *sub_1451db9f0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_1451dba20(uint64_t a1, struct s_1451dba20_1 *a2, uint64_t a3, void *a4);
void sub_1451dba70(struct s_1451dba70_0 *a1, void *a2, struct s_1451dba70_2 *a3, struct s_1451dba70_3 *a4);
uint128_t sub_1451dbb80(struct s_1451dbb80_0 *a1, uint128_t a2, float a3, uint8_t a4);
int8_t class_1465c7450__vf6(struct class_1465c7450 *self, struct s_1451dba20_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
