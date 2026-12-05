#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bbef0_0 s_1400016d0_33
#define s_1419bc060_0 s_1400016d0_33
#define s_1419bc0f0_0 s_1400016d0_33
#define s_1419bbef0_32 s_140040480_0
#define s_1419bbef0_33 s_140450eb0_36
#define s_1419bbfb0_33 s_140038110_0
#define s_1419bc060_33 s_140006c10_32
#define s_1419bc0f0_34 s_14001b020_1

struct s_1419bbfb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bbfb0_32) == 16, "");
struct s_1419bc0f0_33 {
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[3];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bc0f0_33) == 220, "");
#define s_1419bc060_32 class_1463e5de0
#define s_1419bc0f0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_1499a36d8;
extern uint8_t g_1499a36e0[];

void sub_1419bbef0(struct s_1419bbef0_0 *a1, uint32_t a2, uint8_t a3, float a4);
uint64_t sub_1419bbfb0(uint32_t a1);
void sub_1419bc060(struct s_1419bc060_0 *a1, uint32_t a2);
void sub_1419bc0f0(struct s_1419bc0f0_0 *a1);

#ifdef __cplusplus
}
#endif
