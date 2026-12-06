#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169e930_0 s_14036ec40_0
#define s_14169e930_33 s_14039dc10_41
#define s_14169e930_34 s_14039dc10_41
#define s_14169f130_0 s_140a584c0_0
#define s_14169f360_0 s_140a584c0_0
#define s_14169f850_0 s_140a584c0_0
#define s_14169f920_0 s_140a584c0_0
#define s_14169fac0_0 s_140a584c0_0
#define s_14169fca0_0 s_140a584c0_0
#define s_14169fd30_0 s_140a584c0_0
#define s_14169feb0_0 s_140a584c0_0
#define s_14169ff90_0 s_140a584c0_0
#define s_14169f360_32 s_140a584c0_32
#define s_14169f850_32 s_140a584c0_32
#define s_14169feb0_32 s_140a584c0_32
#define s_14169ff90_32 s_140a584c0_32
#define s_14169e930_36 s_141625190_32
#define s_14169e930_35 s_14039dc10_71
#define s_14169e930_38 s_14001de10_33
#define s_14169e930_39 s_1412ec800_40
#define s_14169f130_32 s_140c4c800_32
#define s_14169f1d0_0 s_1400699b0_34
#define s_14169f930_1 s_140a4a700_0
#define s_14169f930_3 s_140a4a700_0
#define s_14169f970_0 s_14169f930_3
#define s_14169fac0_33 s_140283d30_16
#define s_14169fac0_34 s_140707720_35
#define s_14169fac0_35 s_1401a2420_33
#define s_14169fac0_36 s_140707720_35
#define s_14169fca0_32 s_140a58920_34
#define s_14169fd30_32 s_1408b2db0_33
#define s_14169fd30_33 s_1408b2db0_33
#define s_14169ff90_16 s_14018f440_16
#define s_14169ff90_33 s_14018f440_16
#define s_1416a0030_32 s_1400699b0_34
#define s_140a58840_2 s_140a58480_3
#define s_140a58480_3 s_140a4a700_0
#define s_140a58ad0_1 s_140008a30_3
#define s_140a59320_0 s_140a584c0_0
#define s_141688ed0_0 s_141625190_32

struct s_14169e930_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169e930_37) == 15160, "");
struct s_14169f970_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169f970_2) == 28, "");
struct s_14169fac0_32 {
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[24];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[152];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169fac0_32) == 324, "");
#define s_14169e930_32 class_146696f80
#define s_14169e930_1 class_146699020

struct class_1466998a0;
struct s_140a4a700_0;
struct s_140008a30_3;
struct s_140a584c0_0;
struct s_141625190_32;
struct s_14036ec40_0;
struct s_140a584c0_0;
struct s_1400699b0_34;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a4a700_0;
struct s_140a4a700_0;
struct s_140a4a700_0;
struct s_14169f970_2;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_140a584c0_0;

extern const uint8_t g_146182220[];

void sub_14169e930(struct s_14169e930_0 *a1, struct class_1466998a0 *a2);
void sub_14169f130(struct s_14169f130_0 *a1, void *a2);
void sub_14169f1d0(struct s_14169f1d0_0 *a1, void *a2);
void sub_14169f1f0(void *a1, void *a2, void *a3, uint8_t a4);
void sub_14169f360(struct s_14169f360_0 *a1, float a2, uint8_t a3);
void sub_14169f710(struct s_14169fd30_0 *a1, void *a2, uint8_t a3);
void sub_14169f730(void *a1, void *a2, struct s_140a58840_2 *a3);
float sub_14169f750(float a1, uint128_t a2);
float sub_14169f780(uint128_t a1, float a2, uint128_t a3, uint128_t a4);
float sub_14169f7c0(float a1, float a2, float a3);
void sub_14169f7f0(struct s_140a59320_0 *a1, uint128_t a2);
void sub_14169f830(struct s_140a59320_0 *a1, uint128_t a2);
void sub_14169f850(struct s_14169f850_0 *a1, void *a2);
void sub_14169f920(struct s_14169f920_0 *a1, void *a2);
void sub_14169f930(uint128_t a1, struct s_14169f930_1 *a2, struct s_14169f970_2 *a3, struct s_14169f930_3 *a4);
void sub_14169f970(struct s_14169f970_0 *a1, float a2, struct s_14169f970_2 *a3);
float sub_14169fac0(struct s_14169fac0_0 *a1, uint32_t a2, float a3);
float sub_14169fca0(struct s_14169fca0_0 *a1);
void sub_14169fd30(struct s_14169fd30_0 *a1, struct s_140a58ad0_1 *a2, uint8_t a3);
void sub_14169feb0(struct s_14169feb0_0 *a1);
void sub_14169ff50(void *a1, void *a2, void *a3, void *a4);
void sub_14169ff90(struct s_14169ff90_0 *a1);
void sub_14169ffe0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1416a0030(uint128_t a1, uint128_t a2, struct s_141688ed0_0 *a3, struct s_141688ed0_0 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
