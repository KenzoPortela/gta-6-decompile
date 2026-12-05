#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a76d0_32 s_1400016d0_33
#define s_1414a76d0_34 s_140003340_34

struct s_1414a76d0_33 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4752];
    union { uint32_t f0x1404_32; float f0x1404_f32; };
    union { uint32_t f0x1408_32; float f0x1408_f32; };
    uint8_t _pad_0x140c[584];
    union { uint32_t f0x1654_32; float f0x1654_f32; };
    uint32_t f0x1658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a76d0_33) == 5724, "");
#define s_1414a76d0_0 class_1463afad0

struct class_1466503a0;

void *sub_1414a76d0(struct class_1466503a0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
