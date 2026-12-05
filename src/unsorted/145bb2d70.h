#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb2d70_32 s_1400016d0_33
#define s_145bb2d70_33 s_1400016d0_33
#define s_145bb2d70_34 s_1400016d0_33
#define s_145bb2d70_35 s_140886360_36
#define s_145bb31c0_0 s_14156c390_40
#define s_145bb31f0_0 s_14588ac60_0
#define s_145bb3290_32 s_14003d350_38
#define s_1402096b0_0 s_1400016d0_33
#define s_14037d730_0 s_140086070_2
#define s_14037d730_1 s_1400016d0_33

struct s_145bb2d70_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t _pad_0x76[14];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[1];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[2];
    uint8_t f0x8e_8;
    uint8_t f0x8f_8;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[1];
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[1];
    uint8_t f0x97_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb2d70_1) == 152, "");
struct s_145bb3220_0 {
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb3220_0) == 84, "");
#define s_145bb2d70_0 class_1463b7340

struct class_1463b72e0;
struct s_1400016d0_33;
struct s_140086070_2;
struct s_1400016d0_33;
struct s_145bb2d70_1;
struct s_14156c390_40;
struct s_14588ac60_0;
struct s_145bb3220_0;

int8_t sub_145bb31a0(uint32_t a1);
void *sub_145bb31c0(struct s_145bb31c0_0 *a1);
void *sub_145bb31f0(struct s_145bb31f0_0 *a1);
void *sub_145bb3220(struct s_145bb3220_0 *a1);
struct s_14037d730_1 *sub_145bb3250(struct s_14037d730_0 *a1, struct s_1402096b0_0 *a2, uint32_t a3, uint32_t a4);
void *sub_145bb3290(void *a1);

#ifdef __cplusplus
}
#endif
