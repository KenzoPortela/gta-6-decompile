#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c46d0_0 s_1400016d0_33
#define s_1457c46d0_2 s_141451400_0
#define s_1457c46d0_32 s_1400019e0_34
#define s_1457c46d0_33 s_140052c00_37
#define s_1457c46d0_35 s_140069d60_32
#define s_1457c46d0_36 s_140040480_32

struct s_1457c46d0_37 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c46d0_37) == 64, "");
#define s_1457c46d0_34 class_1463e5de0

struct s_1400016d0_33;
struct s_141451400_0;

extern uint32_t g_14a9b0538;
extern uint32_t g_14a9b053c;
extern uint32_t g_14a9b0540;
extern uint32_t g_14a9b0544;
extern v128_t g_14a9b0548;
extern uint8_t g_14a9b054c[];
extern uint32_t g_14a9b0550;
extern uint32_t g_14a9b0554;
extern uint32_t g_14a9b0558;
extern uint32_t g_14a9b055c;
extern uint32_t g_14a9b0560;
extern uint32_t g_14a9b0564;
extern uint32_t g_14a9b0568;
extern uint8_t g_14a9b056c[];
extern uint32_t g_14a9b0570;
extern uint32_t g_14a9b0574;
extern uint32_t g_14a9b0578;
extern uint8_t g_14a9b057c[];

float sub_1457c46d0(struct s_1457c46d0_0 *a1, void *a2, struct s_1457c46d0_2 *a3);

#ifdef __cplusplus
}
#endif
