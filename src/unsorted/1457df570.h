#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457df6f0_0 s_1400016d0_33
#define s_1457dfa70_33 s_1400016d0_33
#define s_1457dfa70_35 s_1402f3050_32
#define s_1457df6b0_0 s_140520f50_0
#define s_1457df570_32 s_140210970_34
#define s_1457df5b0_32 s_140001440_34
#define s_1457df6f0_32 s_1402f0ce0_33
#define s_1457df790_33 s_140004ce0_1
#define s_1457df790_34 s_140002320_36
#define s_1457dfa70_32 s_140001440_34
#define s_1457dfa70_34 s_140001440_32

struct s_1457df6f0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457df6f0_1) == 18, "");
struct s_1457df6f0_33 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457df6f0_33) == 649, "");
struct s_1457df790_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[2];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457df790_32) == 48, "");
#define s_1457df570_0 class_1466cd9d0
#define s_1457df5b0_0 class_1466cd9d0
#define s_1457df790_0 class_1466cd9d0
#define s_1457dfa70_0 class_1466cd9d0

struct class_1466cd9d0;
struct s_140520f50_0;
struct s_1400016d0_33;
struct s_1457df6f0_1;

void sub_1457df570(struct class_1466cd9d0 *a1);
int32_t sub_1457df5b0(struct class_1466cd9d0 *a1);
int32_t sub_1457df660(void *a1, uint32_t a2);
int32_t sub_1457df6b0(struct s_1457df6b0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1457df6f0(struct s_1457df6f0_0 *a1, struct s_1457df6f0_1 *a2);
uint64_t sub_1457df790(struct class_1466cd9d0 *a1);
int16_t sub_1457dfa50(uint8_t a1);
void sub_1457dfa70(struct class_1466cd9d0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
