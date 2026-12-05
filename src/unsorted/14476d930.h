#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14476d930_1 s_140005a50_0
#define s_14476dbf0_0 s_140026960_0
#define s_14476dc10_0 s_140384c90_32
#define s_14476dc40_0 s_140014650_34
#define s_14476dc90_1 s_140007de0_32
#define s_14476e9a0_32 s_140001550_32
#define s_14476e9a0_33 s_140054df0_33
#define s_14476ec00_32 s_140001550_32
#define s_14476ec00_33 s_140054df0_33
#define s_14476f840_0 s_140014c20_0
#define s_14476f840_1 s_140001550_33
#define s_14476f840_3 s_140014c20_0
#define s_14476f9b0_3 s_1401994f0_36
#define s_14476fbc0_32 s_140001550_32
#define s_14476fbc0_33 s_140054df0_33

struct s_14476dc90_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[75];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476dc90_32) == 100, "");
struct s_14476dda0_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476dda0_3) == 20, "");
struct s_14476de20_0 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476de20_0) == 100, "");
struct s_14476f010_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476f010_0) == 96, "");
struct s_14476f210_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476f210_0) == 92, "");
struct s_14476f350_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476f350_0) == 76, "");
struct s_14476f4a0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476f4a0_0) == 96, "");
struct s_14476f6b0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[28];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476f6b0_0) == 92, "");
#define s_14476e880_0 class_146674a90
#define s_14476e9a0_0 class_146674a90
#define s_14476ec00_0 class_146674a90
#define s_14476fbc0_0 class_146674a90
#define s_14476fd80_0 class_146674a90

struct class_146535178;
struct class_146674a90;
struct class_146674ca0;
struct class_146674ce0;
struct class_146674d20;
struct class_146674d60;
struct class_146674da0;
struct class_146674de0;
struct s_140005a50_0;
struct s_140026960_0;
struct s_140384c90_32;
struct s_140014650_34;
struct s_14476dda0_3;
struct s_14476de20_0;
struct s_14476f010_0;
struct s_14476f210_0;
struct s_14476f350_0;
struct s_14476f4a0_0;
struct s_14476f6b0_0;
struct s_140014c20_0;
struct s_140001550_33;
struct s_140014c20_0;
struct s_1401994f0_36;

extern const uint8_t g_146674a90[];
extern const uint8_t g_146674ca0[];
extern const uint8_t g_146674ce0[];
extern const uint8_t g_146674d20[];
extern const uint8_t g_146674d60[];
extern const uint8_t g_146674da0[];
extern const uint8_t g_146674de0[];

void sub_14476d930(void *a1, struct s_14476d930_1 *a2, void *a3, void *a4);
void sub_14476dbf0(struct s_14476dbf0_0 *a1, int32_t a2);
int32_t sub_14476dc10(struct s_14476dc10_0 *a1);
uint64_t sub_14476dc40(struct s_14476dc40_0 *a1, int32_t a2);
float sub_14476de20(struct s_14476de20_0 *a1, uint128_t a2);
void sub_14476e850(void);
void sub_14476f010(struct s_14476f010_0 *a1, void *a2, void *a3);
void sub_14476f210(struct s_14476f210_0 *a1, void *a2, void *a3);
void sub_14476f350(struct s_14476f350_0 *a1, void *a2, void *a3);
void sub_14476f4a0(struct s_14476f4a0_0 *a1, void *a2, void *a3);
void sub_14476f6b0(struct s_14476f6b0_0 *a1, void *a2, void *a3);
uint128_t sub_14476f840(struct s_14476f840_0 *a1, struct s_14476f840_1 *a2, void *a3, struct s_14476f840_3 *a4);

#ifdef __cplusplus
}
#endif
