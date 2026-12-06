#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c53a0_1 s_1400016d0_33
#define s_1413c53a0_2 s_1400028d0_0
#define s_1413c56f0_1 s_1400028d0_0
#define s_1413c53a0_33 s_140001440_34
#define s_1413c5630_33 s_140008a30_3
#define s_1413c56f0_32 s_14016a190_32
#define s_1413c56f0_33 s_140001440_34
#define s_1413c56f0_34 s_14016a190_32
#define s_1413c5a70_2 s_1400016d0_33
#define s_1413c5a70_3 s_1400028d0_0

struct s_1413c53a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c53a0_32) == 40, "");
struct s_1413c5630_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5630_3) == 16, "");
struct s_1413c5630_32 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[92];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5630_32) == 120, "");
#define s_1413c53a0_0 class_146660100
#define s_1413c5630_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;
struct s_1400028d0_0;
struct s_1413c5630_3;
struct s_1400028d0_0;
struct s_1400016d0_33;
struct s_1400028d0_0;

extern uint32_t g_14a4a01b0;

float sub_1413c53a0(struct class_146660100 *a1, struct s_1413c53a0_1 *a2, struct s_1413c53a0_2 *a3, struct s_1413c5630_3 *a4, uint64_t a5, uint64_t a6);
float sub_1413c5630(struct class_146660100 *a1, struct s_1413c5a70_2 *a2, struct s_1413c5a70_3 *a3, struct s_1413c5630_3 *a4);
float sub_1413c56f0(uint32_t a1, struct s_1413c56f0_1 *a2);

#ifdef __cplusplus
}
#endif
