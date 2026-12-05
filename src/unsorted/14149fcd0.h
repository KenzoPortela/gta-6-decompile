#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149fcd0_32 s_1400016d0_33
#define s_1414a00d0_1 s_1400016d0_33
#define s_1414a01d0_0 s_1400016d0_33
#define s_14149fcd0_0 s_1401f16c0_32
#define s_1414a00d0_0 s_1401f16c0_32
#define s_14149fcd0_33 s_1401f16c0_34
#define s_14149fcd0_34 s_1410fc060_33
#define s_1414a00d0_32 s_1402772f0_35
#define s_1414a01d0_33 s_1405b87a0_35

struct s_14149fcd0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fcd0_35) == 29, "");
struct s_1414a01d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a01d0_32) == 16, "");

struct class_1463c0050;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_14149fcd0(struct class_1463c0050 *a1);
int32_t sub_1414a00d0(struct class_1463c0050 *a1, struct s_1414a00d0_1 *a2);
int8_t sub_1414a01d0(struct s_1414a01d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
