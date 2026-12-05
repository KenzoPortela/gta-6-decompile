#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d8c30_32 s_140218410_32
#define s_1414d8c30_34 s_1414d87f0_33
#define s_1414d8c30_35 s_1400ff830_32

struct s_1414d8c30_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8c30_33) == 56, "");
struct s_1414d8d50_1 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[51];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d50_1) == 160, "");

struct class_1465e37c0;
struct class_1466998a0;
struct s_1414d8d50_1;

int8_t sub_1414d8d50(struct class_1466998a0 *a1, struct s_1414d8d50_1 *a2);

#ifdef __cplusplus
}
#endif
