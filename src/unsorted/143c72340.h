#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c72340_32 s_1400016d0_33
#define s_143c723d0_32 s_1400016d0_33
#define s_143c72770_32 s_1400016d0_33
#define s_143c72820_32 s_1400016d0_33
#define s_143c729f0_32 s_1400016d0_33
#define s_143c72c20_32 s_1400016d0_33
#define s_143c73100_32 s_1400016d0_33
#define s_143c73290_32 s_1400016d0_33
#define s_143c72340_33 s_140001440_32
#define s_143c72770_33 s_140001440_32
#define s_143c729f0_34 s_14025d7f0_35
#define s_143c729f0_35 s_1400ff240_0
#define s_143c72b40_32 s_140001440_32
#define s_143c72b40_33 s_14025d7f0_35
#define s_143c72b40_34 s_143793800_36
#define s_143c72c20_33 s_140001440_32
#define s_143c72c20_34 s_140001440_32
#define s_143c72e70_32 s_140007210_32
#define s_143c72e70_33 s_140001440_32

struct s_143c72f30_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c72f30_1) == 46, "");
struct s_143c731e0_1 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c731e0_1) == 46, "");
#define s_143c729f0_33 class_1462e6510
#define s_143c723d0_0 class_1463ca1c0
#define s_143c72820_0 class_1463ca1c0
#define s_143c729f0_0 class_1463ca1c0
#define s_143c73250_0 class_1463ca1c0
#define s_143c73290_0 class_1463ca1c0
#define s_143c72340_0 class_14653ad30
#define s_143c723c0_0 class_14653ad30
#define s_143c72770_0 class_14653ad30
#define s_143c72bd0_0 class_14653ad30
#define s_143c72c20_0 class_14653ad30
#define s_143c72f30_0 class_14653ad30
#define s_143c73040_0 class_14653ad30
#define s_143c730b0_0 class_14653ad30
#define s_143c73100_0 class_14653ad30
#define s_143c73170_0 class_14653ad30
#define s_143c731e0_0 class_14653ad30
#define s_143c723d0_33 class_146628a10
#define s_143c723d0_34 class_146628a10
#define s_143c723d0_35 class_146628a10
#define s_143c72820_33 class_146628a10
#define s_143c72820_34 class_146628a10

struct class_14653ad30;
struct s_143c72f30_1;
struct s_143c731e0_1;

extern uint32_t g_1492dc5e8;
extern uint32_t g_1492dc5ec;
extern uint32_t g_1492dc5f4;
extern uint32_t g_1492dc624;
extern uint64_t g_1492dc648;
extern uint32_t g_1492dc650;
extern uint32_t g_1492dc654;
extern uint32_t g_1492dc658;

void sub_143c72340(struct class_14653ad30 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_143c723c0(struct class_14653ad30 *a1);
void sub_143c723d0(struct class_14653ad30 *a1);
void sub_143c72770(struct class_14653ad30 *a1);
void sub_143c72820(struct class_14653ad30 *a1);
void sub_143c729f0(struct class_14653ad30 *a1);
int8_t sub_143c72b40(uint32_t a1);
int32_t sub_143c72b90(struct class_14653ad30 *a1);
int32_t sub_143c72bd0(struct class_14653ad30 *a1);
int32_t sub_143c72c20(struct class_14653ad30 *a1);
int8_t sub_143c72e60(uint32_t a1);
int8_t sub_143c72e70(uint32_t a1);
int8_t sub_143c72ed0(uint32_t a1);
int8_t sub_143c72ef0(struct class_14653ad30 *a1);
int8_t sub_143c72f30(struct class_14653ad30 *a1, struct s_143c72f30_1 *a2);
int32_t sub_143c73040(struct class_14653ad30 *a1);
int8_t sub_143c730b0(struct class_14653ad30 *a1);
int8_t sub_143c73100(struct class_14653ad30 *a1);
int8_t sub_143c73170(struct class_14653ad30 *a1);
void sub_143c731e0(struct class_14653ad30 *a1, struct s_143c731e0_1 *a2);
int8_t sub_143c73240(struct class_14653ad30 *a1);
int32_t sub_143c73250(struct class_14653ad30 *a1);
int8_t sub_143c73290(struct class_14653ad30 *a1);

#ifdef __cplusplus
}
#endif
