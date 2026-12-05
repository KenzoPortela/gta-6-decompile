#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388a950_0 s_140fd9ad0_0
#define s_14388a4d0_0 s_143867fc0_0
#define s_14388a4d0_1 s_143867fc0_1
#define s_14388a4d0_32 s_140093020_32
#define s_14388a4d0_33 s_140003c30_33
#define s_14388a6f0_0 s_14388a4d0_34
#define s_14388a6f0_33 s_14388a4d0_35
#define s_14388a4d0_36 s_14003d350_38
#define s_14388a6f0_34 s_14388a4d0_36
#define s_14388a6f0_36 s_1424fb8c0_43
#define s_14388a950_33 s_140001550_33
#define s_14388abc0_32 s_140575550_0

struct s_14388a4d0_34 {
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[88];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[144];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[28];
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a4d0_34) == 500, "");
struct s_14388a4d0_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[68];
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[24];
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a4d0_35) == 340, "");
struct s_14388a6f0_1 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a6f0_1) == 40, "");
struct s_14388a6f0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a6f0_32) == 68, "");
struct s_14388a6f0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a6f0_35) == 68, "");
struct s_14388a950_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a950_32) == 88, "");
struct s_14388a950_35 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a950_35) == 68, "");
struct s_14388a950_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[36];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a950_36) == 68, "");
struct s_14388abc0_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[25];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388abc0_0) == 290, "");
#define s_14388a950_34 class_146546448

struct s_143867fc0_0;
struct s_143867fc0_1;
struct s_14388a4d0_34;
struct s_14388a6f0_1;
struct s_140fd9ad0_0;
struct s_14388abc0_0;

extern uint8_t g_148fef188;
extern uint32_t g_148fef1a4;
extern uint64_t g_148fef1a8;
extern uint32_t g_148fef1bc;
extern uint64_t g_148fef1c0;
extern uint32_t g_1492e16e8;

void sub_14388a4d0(struct s_14388a4d0_0 *a1, struct s_14388a4d0_1 *a2);
float sub_14388a6f0(struct s_14388a6f0_0 *a1, struct s_14388a6f0_1 *a2, float a3);
void *sub_14388a950(struct s_14388a950_0 *a1);
int32_t sub_14388ab90(uint32_t a1, uint64_t a2);
int8_t sub_14388abc0(struct s_14388abc0_0 *a1, uint64_t a2);
void sub_14388ac20(void);
void sub_14388ac60(void);

#ifdef __cplusplus
}
#endif
