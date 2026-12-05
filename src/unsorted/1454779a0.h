#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454779a0_0 s_1400016d0_33
#define s_1454779a0_33 s_1400016d0_33
#define s_145478290_0 s_1400016d0_33
#define s_145478290_33 s_1400016d0_33
#define s_1454781c0_0 s_1454779a0_32
#define s_1454779a0_36 s_14003d350_38
#define s_1454781c0_32 s_14003d350_38
#define s_1454781c0_33 s_14000bb40_32

struct s_1454779a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1624];
    union { uint32_t f0x668_32; float f0x668_f32; };
    uint8_t _pad_0x66c[28];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[456];
    uint32_t f0x858_32;
    uint8_t _pad_0x85c[4];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[785];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454779a0_32) == 2938, "");
struct s_1454779a0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454779a0_35) == 80, "");
struct s_145478290_32 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[16];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1104];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145478290_32) == 2938, "");
#define s_1454779a0_34 class_1463e5de0

struct s_1400016d0_33;
struct s_1454779a0_32;
struct s_1400016d0_33;

extern uint32_t g_1492dd280;
extern uint32_t g_1492dd284;
extern uint32_t g_1492dd288;
extern uint8_t g_1492dd28c;
extern uint32_t g_1492dd290;
extern uint8_t g_1492dd294;
extern uint32_t g_1492dd298;

int32_t sub_1454779a0(struct s_1454779a0_0 *a1);
uint64_t sub_1454781c0(struct s_1454781c0_0 *a1);
int32_t sub_145478290(struct s_145478290_0 *a1);

#ifdef __cplusplus
}
#endif
