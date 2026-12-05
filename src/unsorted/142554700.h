#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142554700_34 s_1402b2330_0
#define s_142554a90_34 s_1402b2330_0
#define s_142554700_32 s_140001440_34
#define s_142554700_33 s_140a83b70_32
#define s_142554840_32 s_140001440_34
#define s_142554840_34 s_14004af20_35
#define s_1425548e0_32 s_140001440_34
#define s_1425548e0_34 s_140047cc0_0
#define s_142554a90_32 s_140001440_34
#define s_142554a90_33 s_140a83b70_32
#define s_142525bc0_0 s_140500080_32

struct s_142554840_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142554840_33) == 32, "");
struct s_1425548e0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425548e0_33) == 32, "");
struct s_142554a90_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[24];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142554a90_0) == 196, "");
#define s_142554700_0 class_1461fb550
#define s_142554960_0 class_1461fb550
#define s_142554960_32 class_1462e6510

struct s_140500080_32;
#define s_142554700_0 class_1461fb550
struct class_1461fb550;
#define s_142554960_0 class_1461fb550
struct class_1461fb550;
struct s_142554a90_0;

extern uint8_t g_149aa2fa4;
extern uint8_t g_149aa2fa5;
extern uint8_t g_149aa2fa6;
extern uint8_t g_149aa2fa7;
extern uint32_t g_149aa2fa8;
extern uint32_t g_149aa2fac;
extern uint32_t g_149aa2fb0;
extern uint32_t g_149aa2fb8;
extern uint32_t g_149aa2fc0;
extern uint32_t g_149aa2fc4;

int8_t sub_142554700(struct s_142554700_0 *a1, uint128_t a2, uint128_t a3);
int8_t sub_142554840(uint32_t a1);
float sub_1425548e0(uint32_t a1);
void sub_142554960(struct s_142554960_0 *a1);
uint128_t sub_142554a40(struct s_142525bc0_0 *a1, void *a2);
void sub_142554a90(struct s_142554a90_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
