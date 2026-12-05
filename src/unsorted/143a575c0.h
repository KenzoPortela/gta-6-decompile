#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a57650_34 s_1400016d0_33
#define s_143a57840_32 s_1400016d0_33
#define s_143a579e0_33 s_1400016d0_33
#define s_143a57c30_33 s_1400016d0_33
#define s_143a57650_32 s_140001550_32
#define s_143a57650_33 s_140003a10_33
#define s_143a57650_35 s_140081150_36
#define s_143a57650_36 s_1400019e0_34
#define s_143a57650_37 s_140001440_34
#define s_143a57840_33 s_140090e10_37
#define s_143a57840_35 s_14006a130_0
#define s_143a579e0_32 s_140001440_32
#define s_143a57c30_32 s_143a579e0_32

struct s_143a57840_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a57840_34) == 212, "");
#define s_143a57650_0 class_146525a60
#define s_143a57840_0 class_146525a60
#define s_143a579e0_0 class_146525a60
#define s_143a57c30_0 class_146525a60
#define s_143a579e0_34 class_146628a10

struct class_146525a60;

extern uint32_t g_1491ad854;
extern uint32_t g_1491ad858;
extern uint8_t g_1491ad85c;

void sub_143a57650(struct class_146525a60 *a1);
int32_t sub_143a57840(struct class_146525a60 *a1);
int32_t sub_143a579e0(struct class_146525a60 *a1);
int32_t sub_143a57c30(struct class_146525a60 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
