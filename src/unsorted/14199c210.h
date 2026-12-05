#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199c210_32 s_1407e9180_32
#define s_14199c3a0_32 s_1407e9180_32
#define s_14199c400_32 s_1407e9180_32
#define s_14199c560_32 s_1407e9180_32
#define s_14199c400_33 s_1400c87d0_33
#define s_14199c560_34 s_1400947e0_0

struct s_14199c210_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint8_t _pad_0x60[48];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199c210_1) == 153, "");
struct s_14199c400_34 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
    uint8_t _pad_0x7[2];
    union { uint32_t f0x9_32; float f0x9_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199c400_34) == 13, "");
struct s_14199c560_33 {
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199c560_33) == 124, "");
#define s_14199c210_0 class_1466264d0
#define s_14199c3a0_0 class_1466264d0
#define s_14199c400_0 class_1466264d0
#define s_14199c560_0 class_1466264d0

#define s_14199c210_0 class_1466264d0
struct class_1466264d0;
struct s_14199c210_1;
#define s_14199c3a0_0 class_1466264d0
struct class_1466264d0;
#define s_14199c400_0 class_1466264d0
struct class_1466264d0;
#define s_14199c560_0 class_1466264d0
struct class_1466264d0;

double sub_14199c210(struct s_14199c210_0 *a1, struct s_14199c210_1 *a2);
double sub_14199c360(struct s_14199c3a0_0 *a1);
void sub_14199c3a0(struct s_14199c3a0_0 *a1);
uint128_t sub_14199c400(struct s_14199c400_0 *a1);
uint128_t sub_14199c560(struct s_14199c560_0 *a1);

#ifdef __cplusplus
}
#endif
