#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14269bff0_0 s_14002ca80_1
#define s_14269be90_32 s_140001550_32
#define s_14269be90_33 s_140003a10_33
#define s_14269be90_34 s_14011b010_33
#define s_14269be90_35 s_140003a10_33
#define s_14269be90_36 s_140003a10_33
#define s_14269be90_37 s_140003a10_33
#define s_14269d730_3 s_14269bff0_1
#define s_14269c160_33 s_140b22650_33
#define s_14269c160_34 s_14029a420_1
#define s_14269c160_35 s_140118050_0
#define s_14269d950_32 s_140001550_32
#define s_14269d950_33 s_140003a10_33
#define s_14269d950_34 s_14011b010_33
#define s_14269d950_35 s_140003a10_33
#define s_14269d950_36 s_140003a10_33
#define s_14269d950_37 s_140003a10_33

struct s_14269bfb0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[18];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269bfb0_0) == 76, "");
struct s_14269bff0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269bff0_1) == 64, "");
struct s_14269c160_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269c160_1) == 72, "");
struct s_14269c160_32 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269c160_32) == 28, "");

struct class_146209110;
struct s_14269bfb0_0;
struct s_14002ca80_1;
struct s_14269bff0_1;
struct s_14269c160_1;
struct s_14269bff0_1;

extern const uint8_t g_146209110[];

void sub_14269be90(void *a1);
struct s_14269bfb0_0 *sub_14269bfb0(struct s_14269bfb0_0 *a1, void *a2);
void sub_14269bff0(struct s_14269bff0_0 *a1, struct s_14269bff0_1 *a2);
void *sub_14269c160(uint32_t a1, struct s_14269c160_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
void sub_14269d730(int32_t a1, void *a2, void *a3, struct s_14269d730_3 *a4);
void sub_14269d860(struct class_146209110 *a1, void *a2);
void sub_14269d950(void *a1);

#ifdef __cplusplus
}
#endif
