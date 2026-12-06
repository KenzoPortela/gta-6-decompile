#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f3310_32 s_140004b40_0
#define s_1422f3500_0 s_141cf4ad0_0
#define s_1422f3310_34 s_1400095a0_32

struct s_1422f3310_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f3310_33) == 16, "");

struct class_1461b0dc0;
struct s_141cf4ad0_0;

extern uint32_t g_14685bf70;
extern uint64_t g_14999ab90;

int8_t class_1461b0dc0__vf1(uint64_t a1, void *a2);
void *class_1461b0dc0__vf2(uint64_t a1, void *a2);
int32_t sub_1422f32b0(void);
void *sub_1422f3500(struct s_1422f3500_0 *a1, void *a2);
uint64_t sub_1422f3550(void *a1, uint64_t a2);
void sub_1422f3570(void *a1);

#ifdef __cplusplus
}
#endif
