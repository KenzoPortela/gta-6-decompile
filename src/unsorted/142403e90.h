#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142403ea0_38 s_14068c2c0_33
#define s_142403ea0_32 s_140001550_32
#define s_142403ea0_33 s_140003a10_33
#define s_142403ea0_34 s_140003fc0_33
#define s_142403ea0_35 s_140003a10_33
#define s_142403ea0_36 s_140003a10_33
#define s_142403ea0_37 s_140003a10_33
#define s_142403ea0_39 s_140005030_32
#define s_142403ea0_40 s_14007bb30_1

struct s_142404490_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[60];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142404490_0) == 88, "");
#define s_1424045c0_0 class_1461dde10

struct class_1461dde10;
struct class_1461dde60;
struct class_1461ddeb0;
struct class_1461ddf00;
struct class_1461ddf50;
struct class_1461ddfa0;
struct class_1461ddff0;
struct class_1461de040;
struct class_1461de090;
struct s_142404490_0;
#define s_1424045c0_0 class_1461dde10
struct class_1461dde10;

extern const uint8_t g_1461dde60[];
extern const uint8_t g_1461ddeb0[];
extern const uint8_t g_1461ddf00[];
extern const uint8_t g_1461ddf50[];
extern const uint8_t g_1461ddfa0[];
extern const uint8_t g_1461ddff0[];
extern const uint8_t g_1461de040[];
extern const uint8_t g_1461de090[];
extern uint32_t g_1468b6ca8;

uint64_t sub_142403e90(struct class_1461dde10 *a1);
struct s_142404490_0 *sub_142404490(struct s_142404490_0 *a1);
uint64_t sub_1424045c0(struct s_1424045c0_0 *a1);

#ifdef __cplusplus
}
#endif
