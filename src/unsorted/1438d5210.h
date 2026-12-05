#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d5b30_32 s_1410f27d0_0
#define s_1438d5be0_0 s_1410f27d0_0
#define s_1438d6f80_0 s_1410f27d0_0
#define s_1438d5210_0 s_141ae57c0_0
#define s_1438d5540_0 s_141ae57c0_0
#define s_1438d5560_0 s_141ae57c0_0
#define s_1438d5650_0 s_141ae57c0_0
#define s_1438d5830_0 s_141ae57c0_0
#define s_1438d5b30_0 s_141ae57c0_0
#define s_1438d6580_0 s_141ae57c0_0
#define s_1438d6f60_0 s_141ae57c0_0
#define s_1438d5be0_2 s_140005a50_0
#define s_1438d5ce0_0 s_1438d5c60_0
#define s_1438d7640_0 s_1438d5ca0_0
#define s_1438d76d0_0 s_1438d5ca0_0
#define s_1438d5d90_32 s_140001550_32
#define s_1438d5d90_33 s_1401ec2b0_35
#define s_1438d5d90_34 s_140003a10_33
#define s_1438d5d90_35 s_14063a3b0_34
#define s_1438d5d90_36 s_140411ce0_34
#define s_1438d6540_32 s_140007210_32
#define s_1438d6580_1 s_140006c10_32
#define s_1438d7730_0 s_1406d8c00_0
#define s_141ae5dd0_0 s_141ae57c0_0

struct s_1438d5c60_0 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d5c60_0) == 60, "");
struct s_1438d5ca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d5ca0_0) == 64, "");
struct s_1438d5d90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d5d90_0) == 24, "");
struct s_1438d5d90_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d5d90_37) == 341, "");
struct s_1438d5d90_38 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d5d90_38) == 55, "");
struct s_1438d64b0_0 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d64b0_0) == 56, "");
#define s_1438d5ff0_1 class_1462e6510

struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_1410f27d0_0;
struct s_140005a50_0;
struct s_1438d5c60_0;
struct s_1438d5ca0_0;
struct s_1438d5c60_0;
struct s_1438d5d90_0;
#define s_1438d5ff0_1 class_1462e6510
struct class_1462e6510;
struct s_1438d64b0_0;
struct s_141ae57c0_0;
struct s_140006c10_32;
struct s_141ae57c0_0;
struct s_1410f27d0_0;
struct s_1438d5ca0_0;
struct s_1438d5ca0_0;
struct s_1406d8c00_0;

extern const uint8_t g_14651bf90[];
extern const uint8_t g_14651bfc0[];

void sub_1438d5210(struct s_1438d5210_0 *a1);
void sub_1438d5540(struct s_1438d5540_0 *a1, struct s_1438d5be0_2 *a2);
float sub_1438d5560(struct s_1438d5560_0 *a1, uint32_t a2, void *a3);
int32_t sub_1438d5650(struct s_1438d5650_0 *a1, void *a2);
float sub_1438d5830(struct s_1438d5830_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1438d5b30(struct s_1438d5b30_0 *a1, void *a2);
void sub_1438d5be0(struct s_1438d5be0_0 *a1, void *a2, struct s_1438d5be0_2 *a3, uint32_t a4);
void sub_1438d5c60(struct s_1438d5c60_0 *a1);
float sub_1438d5ca0(struct s_1438d5ca0_0 *a1);
float sub_1438d5ce0(struct s_1438d5ce0_0 *a1);
void sub_1438d5d90(struct s_1438d5d90_0 *a1);
void sub_1438d5ff0(struct s_1438d64b0_0 *a1, struct s_1438d5ff0_1 *a2);
void sub_1438d64b0(struct s_1438d64b0_0 *a1, void *a2, void *a3);
void sub_1438d6540(void *a1);
void sub_1438d6580(struct s_1438d6580_0 *a1, struct s_1438d6580_1 *a2, void *a3);
void sub_1438d6ce0(struct s_141ae5dd0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
uint128_t sub_1438d6e30(struct s_141ae5dd0_0 *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1438d6f60(struct s_1438d6f60_0 *a1, void *a2);
uint128_t sub_1438d6f80(struct s_1438d6f80_0 *a1, void *a2, void *a3, uint32_t a4);
uint128_t sub_1438d73d0(uint128_t a1, float a2);
void sub_1438d73f0(void);
float sub_1438d7410(float a1);
void sub_1438d7640(struct s_1438d7640_0 *a1);
float sub_1438d76d0(struct s_1438d76d0_0 *a1);
float sub_1438d7730(struct s_1438d7730_0 *a1);
float sub_1438d7750(float a1);

#ifdef __cplusplus
}
#endif
