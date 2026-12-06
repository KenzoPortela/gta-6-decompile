#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434634a0_32 s_1400016d0_33
#define s_1434634a0_33 s_1400016d0_33
#define s_143463630_32 s_1400016d0_33
#define s_143463770_32 s_1400016d0_33
#define s_143463a20_32 s_1400016d0_33
#define s_1434644c0_32 s_1400016d0_33
#define s_1434630f0_1 s_1404e9720_34
#define s_143463ad0_2 s_141187eb0_0
#define s_143463390_32 s_140001440_32
#define s_1434633d0_32 s_140001440_32
#define s_1434633d0_33 s_140001440_32
#define s_143463470_16 s_140050480_35
#define s_143463470_32 s_140001440_32
#define s_1434634a0_34 s_140082570_33
#define s_1434636a0_0 s_140001440_32
#define s_1434636a0_32 s_140001440_32
#define s_1434636d0_32 s_140001440_32
#define s_1434636d0_33 s_1402f1a40_35
#define s_1434636d0_34 s_14006a130_0
#define s_143463770_33 s_140001440_32
#define s_1434637d0_16 s_140050480_35
#define s_1434637d0_32 s_140001440_32
#define s_143463ad0_32 s_14006a130_0
#define s_143463c00_32 s_140001440_32
#define s_143463e10_0 s_143463da0_0
#define s_1434645c0_0 s_143463da0_0
#define s_143463da0_32 s_140001440_32
#define s_143463e10_32 s_143463da0_32
#define s_1434645c0_32 s_143463da0_32
#define s_143463e10_33 s_140001440_32
#define s_143463e10_34 s_140003340_34
#define s_143463e10_35 s_1403e7e90_32
#define s_141392990_1 s_1404e9720_34
#define s_141966b80_2 s_141187eb0_0
#define s_1450caf90_0 s_1400016d0_33

struct s_143463c00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[928];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint8_t f0x3c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143463c00_0) == 961, "");
struct s_143463c00_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[6];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143463c00_33) == 138, "");
struct s_143463da0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[424];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    uint8_t _pad_0x1c8[248];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    uint8_t f0x2c4_8;
    uint8_t _pad_0x2c5[235];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[4];
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    uint8_t f0x3c0_8;
    uint8_t _pad_0x3c1[71];
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[20];
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143463da0_0) == 1060, "");
#define s_1434644c0_0 class_1463ca1c0
#define s_143464640_0 class_146409210
#define s_1434634a0_0 class_146409f00
#define s_143463630_0 class_146409f00
#define s_143463770_0 class_146409f00
#define s_143463190_32 class_146628a10
#define s_143463260_32 class_146628a10
#define s_143463800_32 class_146628a10
#define s_1434638d0_32 class_146628a10

struct class_146409210;
struct class_146409660;
struct s_1404e9720_34;
struct s_141187eb0_0;
struct s_1404e9720_34;
struct s_140050480_35;
struct s_140001440_32;
struct s_140050480_35;
struct s_141187eb0_0;
struct s_143463c00_0;
struct s_143463da0_0;
struct s_143463da0_0;
struct s_1400016d0_33;

extern const uint8_t g_146409210[];
extern const uint8_t g_146409660[];
extern const uint8_t g_14640b4c8[];
extern uint32_t g_148764ca8;

struct s_143463470_16 *sub_143463470(void *a1);
void sub_1434634a0(struct class_146409660 *a1);
void sub_143463630(struct class_146409660 *a1);
void sub_1434636a0(struct s_1434636a0_0 *a1, uint8_t a2);
void sub_1434636d0(uint32_t a1, uint8_t a2);
void sub_143463740(uint32_t a1);
int8_t sub_143463770(struct class_146409660 *a1);
struct s_1434637d0_16 *sub_1434637d0(void *a1);
void sub_143463be0(struct s_143463da0_0 *a1, uint32_t a2);
void sub_143463bf0(struct s_143463c00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_143463c00(struct s_143463c00_0 *a1, uint32_t a2);
void sub_143463da0(struct s_143463da0_0 *a1);
void sub_143463e00(struct s_143463e10_0 *a1);
void sub_143463e10(struct s_143463e10_0 *a1);
void sub_1434644c0(struct class_146409210 *a1);
void sub_1434645c0(struct class_146409210 *a1);
void sub_143464640(struct class_146409210 *a1);

#ifdef __cplusplus
}
#endif
