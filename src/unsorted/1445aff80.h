#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445aff80_41 s_140285ff0_33
#define s_1445b0920_32 s_14059d0a0_33
#define s_1445b0700_32 s_140d0a690_32
#define s_1445aff80_32 s_140096f50_46
#define s_1445aff80_43 s_140059020_1
#define s_1445aff80_45 s_140026970_2
#define s_1445aff80_46 s_1406e18e0_32

struct s_1445aff80_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_33) == 56, "");
struct s_1445aff80_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_34) == 32, "");
struct s_1445aff80_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_35) == 104, "");
struct s_1445aff80_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_36) == 32, "");
struct s_1445aff80_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_37) == 72, "");
struct s_1445aff80_38 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_38) == 280, "");
struct s_1445aff80_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_39) == 48, "");
struct s_1445aff80_40 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[5];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_40) == 30, "");
struct s_1445aff80_42 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_42) == 12, "");
struct s_1445aff80_44 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445aff80_44) == 32, "");
struct s_1445b0900_32 {
    uint8_t _pad_0x0[21200];
    uint8_t f0x52d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b0900_32) == 21201, "");
#define s_1445aff80_1 class_146568df0
#define s_1445b0700_33 class_146568df0
#define s_1445b0920_0 class_146635500
#define s_1445b0700_0 class_146637640

struct class_146637640;
struct class_146638568;
struct class_14663e450;
#define s_1445aff80_1 class_146568df0
struct class_146568df0;
#define s_1445b0700_0 class_146637640
struct class_146637640;
#define s_1445b0920_0 class_146635500
struct class_146635500;

extern const uint8_t g_146637640[];
extern const uint8_t g_146637900[];

uint64_t sub_1445b06d0(float a1);
uint64_t sub_1445b0700(struct s_1445b0700_0 *a1);
uint64_t sub_1445b08f0(void *a1, uint32_t a2);
int8_t sub_1445b0900(void *a1);
void *sub_1445b0920(struct s_1445b0920_0 *a1);

#ifdef __cplusplus
}
#endif
