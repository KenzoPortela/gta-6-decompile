#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141726b60_0 s_140966510_0
#define s_141726bb0_0 s_140966510_0
#define s_141726ea0_0 s_140966510_0
#define s_141726bb0_34 s_140966600_33
#define s_141726ea0_33 s_140966600_33
#define s_141726bb0_32 s_140001440_32
#define s_141726bb0_33 s_140032520_53
#define s_141726bb0_35 s_1400e7bc0_33
#define s_141726bb0_36 s_14018d860_44
#define s_141726bb0_37 s_140088f00_0
#define s_141726bb0_38 s_1400e7bc0_34
#define s_141726bb0_39 s_1401bd830_32
#define s_141726bb0_40 s_140141710_33
#define s_141726ea0_32 s_1404c2c90_35

struct s_141726ea0_3 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141726ea0_3) == 48, "");

struct s_140966510_0;
struct s_140966510_0;
struct s_140966510_0;
struct s_141726ea0_3;

extern uint8_t g_146c30c40;

int32_t sub_141726b60(struct s_141726b60_0 *a1, uint128_t a2);
int8_t sub_141726bb0(struct s_141726bb0_0 *a1, uint128_t a2);
void *sub_141726e80(uint32_t a1);
void sub_141726ea0(struct s_141726ea0_0 *a1, uint128_t a2, float a3, struct s_141726ea0_3 *a4);

#ifdef __cplusplus
}
#endif
