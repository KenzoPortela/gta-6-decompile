#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea6f40_0 s_140063850_0
#define s_144ea6770_3 s_140005030_32
#define s_144ea6770_32 s_1408bffc0_41
#define s_144ea6770_34 s_1408bffc0_41
#define s_144ea6770_38 s_144ea6770_35
#define s_144ea6770_40 s_14001a900_38
#define s_144ea6770_41 s_1410931b0_32
#define s_144ea6770_43 s_144ea6770_36
#define s_144ea6770_45 s_14001a900_38
#define s_144ea7210_0 s_144ea6770_36

struct s_144ea6770_1 {
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[64];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_1) == 337, "");
struct s_144ea6770_33 {
    uint8_t _pad_0x0[4112];
    uint32_t f0x1010_32;
    uint32_t f0x1014_32;
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_33) == 4128, "");
struct s_144ea6770_35 {
    uint8_t _pad_0x0[4116];
    uint32_t f0x1014_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_35) == 4120, "");
struct s_144ea6770_36 {
    uint8_t _pad_0x0[4112];
    uint32_t f0x1010_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_36) == 4116, "");
struct s_144ea6770_37 {
    uint8_t _pad_0x0[4120];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_37) == 4128, "");
struct s_144ea6770_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_39) == 48, "");
struct s_144ea6770_42 {
    uint8_t _pad_0x0[4112];
    uint32_t f0x1010_32;
    uint8_t _pad_0x1014[4];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_42) == 4128, "");
struct s_144ea6770_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6770_44) == 48, "");
struct s_144ea6f20_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4100];
    uint32_t f0x1010_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6f20_0) == 4116, "");
#define s_144ea6fe0_0 class_1466d3c90
#define s_144ea7050_0 class_1466d3c90
#define s_144ea70d0_0 class_1466d3c90

struct class_146719690;
struct s_144ea6770_1;
struct s_140005030_32;
struct s_144ea6f20_0;
struct s_140063850_0;
#define s_144ea6fe0_0 class_1466d3c90
struct class_1466d3c90;
#define s_144ea7050_0 class_1466d3c90
struct class_1466d3c90;
#define s_144ea70d0_0 class_1466d3c90
struct class_1466d3c90;
struct s_144ea6770_36;

void sub_144ea6770(void *a1, struct s_144ea6770_1 *a2, uint64_t a3, struct s_144ea6770_3 *a4);
void sub_144ea6f20(struct s_144ea6f20_0 *a1);
struct s_144ea6f40_0 *sub_144ea6f40(struct s_144ea6f40_0 *a1);
void class_146719690__dtor(struct class_146719690 *self);
uint64_t sub_144ea6fe0(struct s_144ea6fe0_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_144ea7050(struct s_144ea7050_0 *a1);
uint128_t sub_144ea70d0(struct s_144ea70d0_0 *a1);
void sub_144ea7210(struct s_144ea7210_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
