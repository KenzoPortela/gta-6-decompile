#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d016a0_35 s_1404a2380_0
#define s_142d01cd0_1 s_1413ffb60_36
#define s_142d01cd0_2 s_1413ffb60_37
#define s_142d016a0_3 s_140057810_32
#define s_142d016a0_33 s_14120c280_41
#define s_142d016a0_34 s_140068c00_35
#define s_142d01cd0_32 s_14000b830_32
#define s_1413ffb60_36 s_1400095e0_32
#define s_1413ffb60_37 s_1400095e0_32

struct s_142d016a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t _pad_0x77[1];
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[2];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d016a0_0) == 152, "");
#define s_142d016a0_32 class_1463e5de0

struct s_142d016a0_0;
struct s_140057810_32;
struct s_1400095e0_32;
struct s_1400095e0_32;

int32_t sub_142d01670(struct s_142d016a0_0 *a1, uint32_t a2);
int32_t sub_142d016a0(struct s_142d016a0_0 *a1, uint64_t a2, uint32_t a3, struct s_142d016a0_3 *a4, uint32_t a5, uint32_t a6);
uint64_t sub_142d01cd0(uint32_t a1, struct s_142d01cd0_1 *a2, struct s_142d01cd0_2 *a3, uint32_t a4);
int32_t sub_142d01d80(struct s_142d016a0_0 *a1, uint64_t a2, struct s_142d016a0_3 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
