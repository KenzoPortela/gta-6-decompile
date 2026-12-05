#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a55f0_0 s_1400016d0_33
#define s_1451a5640_0 s_1402e66e0_0
#define s_1451a4ca0_32 s_140004850_16
#define s_1451a4ca0_33 s_140003340_34
#define s_1451a4ca0_34 s_14003cf60_32
#define s_1451a4ca0_35 s_14002d130_34
#define s_1451a4ca0_37 s_1402713e0_1
#define s_1451a4ca0_38 s_1403e6210_35
#define s_1451a4ca0_40 s_140004330_32
#define s_1451a4ca0_41 s_140050480_35
#define s_1451a4ca0_43 s_14025f410_34
#define s_1451a4ca0_44 s_140003340_34
#define s_1451a4ca0_45 s_140003c30_33
#define s_1451a4ca0_46 s_140001340_33
#define s_1451a4ca0_47 s_1402713e0_1
#define s_1451a4ca0_48 s_1400e7bc0_33
#define s_1451a4ca0_49 s_140003c30_33
#define s_1451a4ca0_50 s_1400f3720_50
#define s_1451a4ca0_51 s_140004330_32
#define s_1451a4ca0_52 s_140947c80_34
#define s_144e72c80_0 s_1400016d0_33

struct s_1451a4ca0_36 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a4ca0_36) == 1800, "");
struct s_1451a4ca0_39 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[56];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a4ca0_39) == 104, "");
struct s_1451a4ca0_42 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a4ca0_42) == 1800, "");

struct class_1461f7650;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402e66e0_0;

extern const uint8_t g_146387040[];

int8_t sub_1451a55d0(struct s_144e72c80_0 *a1);
int8_t sub_1451a55f0(struct s_1451a55f0_0 *a1);
int8_t sub_1451a5640(struct s_1451a5640_0 *a1);

#ifdef __cplusplus
}
#endif
