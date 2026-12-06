#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448f67c0_2 s_14166d350_2
#define s_1448f67c0_33 s_141571840_36
#define s_1448f67c0_34 s_14053e3d0_0
#define s_1448f6b30_33 s_14053e3d0_0
#define s_1448f7050_33 s_14053e3d0_0
#define s_1448f7050_34 s_1400b2080_32

struct s_1448f6b30_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f6b30_2) == 25, "");
#define s_1448f67c0_32 class_146696f80
#define s_1448f6b30_32 class_146696f80
#define s_1448f7050_32 class_146696f80
#define s_1448f67c0_0 class_146698670
#define s_1448f6b30_0 class_146698670
#define s_1448f67c0_1 class_146699020
#define s_1448f6b30_1 class_146699020
#define s_1448f7050_1 class_146699020

struct class_146698670;
struct class_146699460;
struct s_14166d350_2;
struct s_1448f6b30_2;

void sub_1448f67c0(struct class_146698670 *a1, struct class_146699460 *a2, struct s_1448f67c0_2 *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_1448f6b30(struct class_146698670 *a1, struct class_146699460 *a2, struct s_1448f6b30_2 *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_1448f7050(struct class_146698670 *a1, struct class_146699460 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
