#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f4780_32 s_1400016d0_33
#define s_1457f49d0_32 s_1400016d0_33
#define s_1457f4a10_32 s_1400016d0_33
#define s_1457f4780_33 s_1419118a0_1
#define s_1457f4a10_34 s_1438ba640_1
#define s_1457f4780_34 s_140003c30_33
#define s_1457f4a10_33 s_140004330_32
#define s_1457f4a10_35 s_14003eee0_32
#define s_1457f4a10_36 s_14000b0e0_35
#define s_1457f4a10_37 s_14016a190_32

struct s_1457f4a10_1 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f4a10_1) == 55, "");
#define s_1457f4780_0 class_146519440
#define s_1457f49d0_0 class_146519440
#define s_1457f4a10_0 class_146519440

struct class_146519440;
struct s_1457f4a10_1;

extern uint32_t g_14a95041c;
extern uint32_t g_14a95046c;
extern uint32_t g_14a950470;
extern uint32_t g_14a95047c;
extern uint32_t g_14a950480;
extern uint32_t g_14a95048c;
extern uint32_t g_14a950490;

void sub_1457f4780(struct class_146519440 *a1);
int32_t sub_1457f49d0(struct class_146519440 *a1);
int8_t sub_1457f4a10(struct class_146519440 *a1, struct s_1457f4a10_1 *a2);

#ifdef __cplusplus
}
#endif
