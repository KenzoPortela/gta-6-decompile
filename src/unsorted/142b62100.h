#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b62540_32 s_1400016d0_33
#define s_142b62100_32 s_14001b020_1
#define s_142b625f0_32 s_140051d40_34
#define s_142b625f0_33 s_1400ce820_33
#define s_142b625f0_34 s_140014250_35
#define s_142b626a0_32 s_1400189b0_35
#define s_142b62720_32 s_1400ca9a0_35
#define s_142b627b0_1 s_140051d40_34
#define s_1450caf90_0 s_1400016d0_33

struct s_142b627b0_32 {
    uint8_t _pad_0x0[1188];
    uint32_t f0x4a4_32;
    uint8_t _pad_0x4a8[4];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b627b0_32) == 1200, "");
#define s_142b626a0_0 class_146330570
#define s_142b62720_0 class_146330570
#define s_142b627b0_0 class_146330570
#define s_142b62820_0 class_146330570
#define s_142b62860_0 class_146330570
#define s_142b622e0_32 class_146628a10
#define s_142b623b0_32 class_146628a10

struct class_146330570;
struct s_140051d40_34;
struct s_1400016d0_33;

extern const uint8_t g_146330570[];

uint64_t sub_142b622c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_142b626a0(struct class_146330570 *a1);
void sub_142b62720(struct class_146330570 *a1);
void sub_142b627b0(struct class_146330570 *a1, struct s_142b627b0_1 *a2);
void sub_142b62820(struct class_146330570 *a1);
void sub_142b62860(struct class_146330570 *a1);

#ifdef __cplusplus
}
#endif
