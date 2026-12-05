#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a059f0_32 s_1400016d0_33
#define s_144a059f0_0 s_1401774e0_36
#define s_144a055d0_32 s_14000a5e0_32
#define s_144a05ba0_34 s_144a055d0_32
#define s_144a05610_32 s_140001440_34
#define s_144a056b0_32 s_140001440_32
#define s_144a059f0_33 s_140001440_32
#define s_144a059f0_34 s_140001440_32
#define s_144a05ba0_33 s_140001440_34

struct s_144a05ba0_32 {
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[108];
    uint32_t f0x260_32;
    union { uint32_t f0x264_32; float f0x264_f32; };
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[4];
    union { uint32_t f0x274_32; float f0x274_f32; };
    uint8_t f0x278_8;
    uint8_t _pad_0x279[1];
    uint8_t f0x27a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a05ba0_32) == 635, "");
#define s_144a056b0_33 class_146628a10
#define s_144a056b0_0 class_1466ab6d0
#define s_144a05ba0_0 class_1466ab6d0

struct class_1466ab6d0;

extern uint32_t g_14a01afe0;
extern uint32_t g_14a01afe4;

void *sub_144a05610(uint32_t a1);
void sub_144a056b0(struct class_1466ab6d0 *a1);
void sub_144a059f0(struct class_1466ab6d0 *a1);
int8_t sub_144a05ba0(struct class_1466ab6d0 *a1);

#ifdef __cplusplus
}
#endif
