#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a09470_0 s_1400f1680_0
#define s_145a08a60_32 s_14014ca00_0
#define s_145a08a60_33 s_14014ca00_0
#define s_145a08b80_0 s_14014ca00_0
#define s_145a08bc0_0 s_14031ef90_34
#define s_145a094f0_0 s_140d9d050_0
#define s_145a08d30_32 s_140f31930_1
#define s_145a08da0_32 s_140f31930_1
#define s_145a08ed0_32 s_140f31930_1
#define s_145a08b70_0 s_1432be020_0
#define s_145a08be0_33 s_1400095e0_32
#define s_145a08e50_33 s_14003d350_38
#define s_145a09130_33 s_140057970_32
#define s_145a09370_0 s_140059e60_1
#define s_145a094d0_32 s_14003aff0_32
#define s_145a095b0_32 s_140003fc0_36
#define s_145a095b0_33 s_1400535c0_34
#define s_145a095b0_34 s_140003fc0_36
#define s_1432be020_0 s_140032520_53
#define s_140d9d050_0 s_140074d80_33

struct s_145a08be0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a08be0_32) == 66, "");
struct s_145a08e50_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a08e50_32) == 48, "");
struct s_145a09130_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a09130_32) == 24, "");
struct s_145a09130_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a09130_34) == 24, "");
struct s_145a09410_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a09410_32) == 24, "");
struct s_145a09470_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a09470_32) == 24, "");
#define s_145a08d30_0 class_1465b08e0
#define s_145a08da0_0 class_1465b08e0
#define s_145a08ed0_0 class_1465b08e0
#define s_145a08a60_0 class_1465b2120
#define s_145a09130_0 class_1465b2120
#define s_145a09410_0 class_1465b2120
#define s_145a08e80_32 class_146628a10
#define s_145a08fe0_32 class_146628a10

struct class_1465af680;
struct class_1465af7b0;
struct class_1465b0660;
struct class_1465b0700;
struct class_1465b08e0;
struct class_1465b2120;
struct s_140032520_53;
struct s_14014ca00_0;
struct s_14031ef90_34;
struct s_140059e60_1;
struct s_1400f1680_0;
struct s_140074d80_33;

extern const uint8_t g_1465af7b0[];
extern const uint8_t g_1465b07a0[];

uint64_t sub_145a08b60(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_145a08b70(struct s_145a08b70_0 *a1);
void sub_145a08b80(struct s_145a08b80_0 *a1);
void sub_145a08bc0(struct s_145a08bc0_0 *a1);
int64_t sub_145a08cf0(uint128_t a1, uint32_t a2, uint32_t a3);
void sub_145a08d30(struct class_1465b08e0 *a1);
void *sub_145a08da0(struct class_1465b08e0 *a1, void *a2);
void sub_145a08e10(int32_t a1);
uint64_t sub_145a08e20(void);
uint64_t sub_145a08e40(void *a1, int32_t a2);
uint64_t sub_145a08e50(void);
int32_t sub_145a08ed0(struct class_1465b08e0 *a1);
uint64_t sub_145a09370(struct s_145a09370_0 *a1);
double sub_145a093d0(void);
void sub_145a09470(struct s_145a09470_0 *a1, uint32_t a2);
struct s_145a094f0_0 *sub_145a094f0(struct s_145a094f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
