#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a2e150_0 s_1400016d0_33
#define s_141a2e550_0 s_1400016d0_33
#define s_141a2e6b0_0 s_1400016d0_33
#define s_141a2e150_1 s_141a2d5d0_2
#define s_141a2e150_32 s_140bc32b0_41
#define s_141a2e150_33 s_1402c8630_32
#define s_141a2e150_35 s_1405aa280_36
#define s_141a2e150_36 s_1401f7500_47
#define s_141a2e150_38 s_140080cb0_32
#define s_141a2e550_32 s_1401f7500_47
#define s_141a2e550_33 s_1401f7500_47
#define s_141a2e550_34 s_1402772f0_35
#define s_141a2e550_35 s_1403e7e90_32
#define s_141a2e6b0_32 s_140568120_33
#define s_141a2e6b0_33 s_1401f7500_47
#define s_141a2e6b0_34 s_1401f7500_47
#define s_141a2e6b0_35 s_1402772f0_35
#define s_141a2e6b0_36 s_1403e7e90_32
#define s_141a2e6b0_37 s_1402772f0_35

struct s_141a2e150_34 {
    uint8_t _pad_0x0[564];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1104];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2e150_34) == 2938, "");
struct s_141a2e150_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2e150_37) == 160, "");
#define s_141a2e150_39 class_1463e5de0

struct s_1400016d0_33;
struct s_141a2d5d0_2;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149aa31ac;
extern uint32_t g_149aa31b0;
extern uint32_t g_149aa31b4;
extern uint32_t g_149aa31bc;
extern uint32_t g_149aa31c0;
extern uint32_t g_149aa31c4;
extern uint32_t g_149aa31c8;
extern uint32_t g_149aa31cc;
extern uint32_t g_149aa31d4;
extern uint32_t g_149aa31d8;
extern uint32_t g_149aa31dc;
extern uint32_t g_149aa31e0;
extern uint8_t g_149aa31f8;
extern uint8_t g_149aa3204[];
extern uint32_t g_149aa3210;
extern uint32_t g_149aa3214;
extern uint8_t g_149aa3218[];
extern uint8_t g_149aa321c[];
extern uint8_t g_149aa3220[];
extern uint8_t g_149aa3224[];
extern uint8_t g_149aa3228[];
extern uint8_t g_149aa322c[];
extern uint8_t g_149e38db0[];
extern uint8_t g_149e38db4[];

int8_t sub_141a2e150(struct s_141a2e150_0 *a1, struct s_141a2e150_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
float sub_141a2e550(struct s_141a2e550_0 *a1, float a2, uint8_t a3);
float sub_141a2e6b0(struct s_141a2e6b0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
