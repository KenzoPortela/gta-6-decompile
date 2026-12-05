#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142125580_32 s_1400095a0_32
#define s_142125580_33 s_1402b3ac0_32
#define s_142125580_34 s_1401e3f70_32
#define s_142125580_35 s_1400955c0_34
#define s_142125580_36 s_1400955c0_34
#define s_142125580_37 s_1400955c0_34

struct s_142125580_1 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142125580_1) == 75, "");
#define s_142125580_0 class_14668af90

#define s_142125580_0 class_14668af90
struct class_14668af90;
struct s_142125580_1;

void sub_142125580(struct s_142125580_0 *a1, struct s_142125580_1 *a2);

#ifdef __cplusplus
}
#endif
