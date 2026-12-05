#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457755c0_32 s_1400016d0_33
#define s_145775ac0_32 s_1400016d0_33
#define s_1457755c0_33 s_143c5a340_0
#define s_145775a60_0 s_1457755c0_33
#define s_145775ac0_33 s_140568120_33

struct s_1457755c0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457755c0_1) == 80, "");
#define s_1457755c0_0 class_146522510
#define s_145775ac0_0 class_146522510

#define s_1457755c0_0 class_146522510
struct class_146522510;
struct s_1457755c0_1;
struct s_143c5a340_0;
#define s_145775ac0_0 class_146522510
struct class_146522510;

void sub_1457755c0(struct s_1457755c0_0 *a1, struct s_1457755c0_1 *a2, void *a3);
float sub_145775a60(struct s_145775a60_0 *a1);
float sub_145775ac0(struct s_145775ac0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
