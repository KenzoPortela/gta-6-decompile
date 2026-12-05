#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512fa80_0 s_14026bba0_0
#define s_14512fe80_0 s_14026bba0_0
#define s_14512f280_0 s_14026bca0_1
#define s_14512f590_1 s_14026bca0_1
#define s_14512f670_1 s_14026bca0_1
#define s_14512fa80_1 s_14026bca0_1
#define s_14512ff40_1 s_14026bca0_1
#define s_1451304b0_1 s_14026bca0_1
#define s_1451305a0_1 s_14026bca0_1
#define s_145130000_0 s_14026bca0_2
#define s_14512f280_32 s_14026bca0_32
#define s_14512f590_32 s_14026bca0_32
#define s_14512f670_32 s_14026bca0_32
#define s_14512fa80_32 s_14026bca0_32
#define s_14512ff40_32 s_14026bca0_32
#define s_145130000_1 s_14026bca0_32
#define s_1451304b0_32 s_14026bca0_32
#define s_1451305a0_3 s_14026bff0_3
#define s_14512f590_33 s_14026c150_33
#define s_14512fe80_33 s_1404294a0_32
#define s_14512f530_2 s_14046c7f0_42
#define s_14512f610_0 s_14003ac90_32
#define s_14512fa80_33 s_14013b300_32
#define s_14512fa80_35 s_140de2240_33
#define s_14512fa80_36 s_1402d07b0_32
#define s_14512fe80_32 s_14002eb40_36
#define s_14512fe80_34 s_14002eb40_36
#define s_14512ff40_2 s_1400ca9a0_35
#define s_145130000_32 s_140001550_32
#define s_145130000_33 s_140003a10_33
#define s_145130000_34 s_140003a10_33
#define s_145130000_35 s_140003a10_33
#define s_145130000_36 s_140003a10_33
#define s_145130000_37 s_140003a10_33
#define s_145130000_38 s_140003a10_33
#define s_145130000_39 s_140003a10_33
#define s_145130000_40 s_140003a10_33
#define s_145130000_41 s_140003a10_33
#define s_145130000_42 s_140003a10_33
#define s_1451304b0_2 s_1400ca9a0_35
#define s_145130560_2 s_1415c3230_33
#define s_1451305a0_2 s_141580b20_32
#define s_144ebc530_0 s_14046c7f0_42

struct s_14512f4e0_1 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512f4e0_1) == 456, "");
struct s_14512f4e0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[5];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[1];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512f4e0_2) == 48, "");
struct s_14512f670_2 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[323];
    uint8_t f0x171_8;
    uint8_t f0x172_8;
    uint8_t _pad_0x173[101];
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512f670_2) == 473, "");
struct s_14512f800_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[214];
    uint8_t f0x15e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512f800_32) == 351, "");
struct s_14512fa80_34 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512fa80_34) == 56, "");

struct s_14026bca0_2;
struct s_14026bff0_3;
struct s_14046c7f0_42;
struct s_14026bca0_1;
struct s_14512f4e0_1;
struct s_14512f4e0_2;
struct s_14046c7f0_42;
struct s_14026bca0_1;
struct s_14003ac90_32;
struct s_14026bca0_1;
struct s_14512f670_2;
struct s_14026bba0_0;
struct s_14026bca0_1;
struct s_14026bba0_0;
struct s_14026bca0_1;
struct s_1400ca9a0_35;
struct s_14026bca0_2;
struct s_14026bca0_32;
struct s_14026bca0_1;
struct s_1400ca9a0_35;
struct s_1415c3230_33;
struct s_14026bca0_1;
struct s_141580b20_32;
struct s_14026bff0_3;

int32_t sub_14512f280(struct s_14512f280_0 *a1, struct s_14026bca0_2 *a2, struct s_14026bff0_3 *a3);
uint64_t sub_14512f4e0(void *a1, struct s_14512f4e0_1 *a2, struct s_14512f4e0_2 *a3);
uint64_t sub_14512f530(void *a1, void *a2, struct s_14512f530_2 *a3);
int8_t sub_14512f580(uint32_t a1);
void sub_14512f590(void *a1, struct s_14512f590_1 *a2, struct s_144ebc530_0 *a3);
void sub_14512f5f0(uint32_t a1, uint64_t a2, uint8_t a3, void *a4);
int8_t sub_14512f610(struct s_14512f610_0 *a1, void *a2, uint32_t a3);
__regs_t sub_14512f670(void *a1, struct s_14512f670_1 *a2, struct s_14512f670_2 *a3, uint64_t a4);
uint64_t sub_14512f800(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
int32_t sub_14512fa70(int32_t a1, int32_t a2, int32_t a3);
int32_t sub_14512fa80(struct s_14512fa80_0 *a1, struct s_14512fa80_1 *a2);
void *sub_14512fe80(struct s_14512fe80_0 *a1, uint64_t a2, int32_t a3);
uint64_t sub_14512ff40(void *a1, struct s_14512ff40_1 *a2, struct s_14512ff40_2 *a3, uint8_t a4);
int32_t sub_145130000(struct s_145130000_0 *a1, struct s_145130000_1 *a2);
uint64_t sub_1451304b0(void *a1, struct s_1451304b0_1 *a2, struct s_1451304b0_2 *a3);
uint64_t sub_145130560(void *a1, void *a2, struct s_145130560_2 *a3);
__regs_t sub_1451305a0(void *a1, struct s_1451305a0_1 *a2, struct s_1451305a0_2 *a3, struct s_1451305a0_3 *a4);
int32_t sub_145130670(uint32_t a1, uint64_t a2);
int32_t sub_145130790(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
