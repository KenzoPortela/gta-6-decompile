#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8be10_3 s_1400016d0_33
#define s_141b8be10_32 s_1400016d0_33
#define s_141b8c690_0 s_1400016d0_33
#define s_141b8c690_2 s_1400016d0_33
#define s_141b8c5a0_1 s_140371ae0_1
#define s_141b8be10_35 s_140001440_32
#define s_141b8be10_36 s_140f5be80_47
#define s_141b8be10_37 s_14006d3e0_33
#define s_141b8c690_32 s_140001440_32
#define s_141b8c690_33 s_14025d7f0_33
#define s_1411f0150_0 s_1411ebb40_2

struct s_141b8be10_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4567];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8be10_33) == 4592, "");
struct s_141b8be10_34 {
    uint8_t _pad_0x0[2384];
    uint64_t f0x950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8be10_34) == 2392, "");
#define s_141b8c5a0_32 class_1462e6510
#define s_141b8be10_0 class_146413570

struct class_146415e10;
struct s_1411ebb40_2;
struct s_1400016d0_33;
struct s_140371ae0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14521eb60_0;

extern uint8_t g_148765742;

void sub_141b8be10(struct class_146415e10 *a1, struct s_1411f0150_0 *a2, float a3, struct s_141b8be10_3 *a4, uint8_t a5, uint64_t a6);
struct s_14521eb60_0 *sub_141b8c520(struct s_14521eb60_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6);
uint128_t sub_141b8c5a0(struct s_14521eb60_0 *a1, struct s_141b8c5a0_1 *a2);
int32_t sub_141b8c690(struct s_141b8c690_0 *a1, struct s_1411f0150_0 *a2, struct s_141b8c690_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
