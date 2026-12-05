#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a0280_32 s_1400016d0_33
#define s_1414a0280_35 s_140117d30_32
#define s_1414a0280_0 s_1401f16c0_32
#define s_1414a0280_33 s_1401f16c0_34
#define s_1414a0280_34 s_1410fc060_33
#define s_1414a0280_37 s_1405b87a0_35

struct s_1414a0280_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0280_36) == 16, "");

struct class_1463c0050;

void sub_1414a0280(struct class_1463c0050 *a1);

#ifdef __cplusplus
}
#endif
