#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14416a940_32 s_1400016d0_33
#define s_14416b1f0_32 s_1400016d0_33
#define s_14416b4e0_0 s_1400016d0_33
#define s_14416be70_0 s_1400016d0_33
#define s_14416b480_32 s_1402ee3f0_37
#define s_14416b4e0_33 s_14031a940_35
#define s_14416a2f0_1 s_14005bce0_43
#define s_14416a490_34 s_1400df830_33
#define s_14416a490_35 s_1416fe600_0
#define s_14416a660_32 s_142103ed0_32
#define s_14416a660_33 s_140c75ae0_33
#define s_14416a660_34 s_1416fe600_0
#define s_14416a660_37 s_140084350_38
#define s_14416a660_39 s_14014c010_36
#define s_14416a660_40 s_1400044d0_32
#define s_14416b1f0_1 s_14416b1d0_1
#define s_14416b580_0 s_14416b1f0_0
#define s_14416b580_32 s_14000bb80_34
#define s_14416b580_33 s_140e14d70_35
#define s_14416b580_34 s_140007210_32
#define s_14416b580_35 s_140068c00_35
#define s_14416b580_36 s_1400dd220_37
#define s_14416bae0_3 s_1400095e0_32
#define s_14416bae0_32 s_14000bb80_34
#define s_14416bae0_33 s_1400dd220_37
#define s_14416bae0_34 s_140001830_35
#define s_14416be70_33 s_1400262f0_0
#define s_1453ab2d0_2 s_140352fe0_2
#define s_140352fe0_2 s_140003fc0_0

struct s_14416a490_32 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a490_32) == 2328, "");
struct s_14416a490_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28248];
    uint32_t f0x6e60_32;
    uint32_t f0x6e64_32;
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a490_33) == 28272, "");
struct s_14416a660_35 {
    uint8_t _pad_0x0[3056];
    uint8_t f0xbf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a660_35) == 3057, "");
struct s_14416a660_36 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[55];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a660_36) == 120, "");
struct s_14416a660_38 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a660_38) == 112, "");
struct s_14416b1d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416b1d0_1) == 41, "");
struct s_14416b1f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416b1f0_0) == 45, "");
struct s_14416be70_32 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416be70_32) == 252, "");
#define s_14416b4e0_32 class_1463e5de0
#define s_14416a8b0_0 class_1465ae420
#define s_14416a940_0 class_1465ae420
#define s_14416b130_0 class_1465ae420
#define s_14416bf40_32 class_1465b2330
#define s_14416a380_32 class_146628a10

struct class_1465ae420;
struct s_14005bce0_43;
struct s_14416b1d0_1;
struct s_14416b1f0_0;
struct s_14416b1d0_1;
struct s_1400016d0_33;
struct s_14416b1f0_0;
struct s_1400095e0_32;
struct s_1400016d0_33;
struct s_140003fc0_0;

extern const uint8_t g_1465ae420[];

int8_t class_1465ae420__vf1(uint64_t a1, uint32_t a2);
void *class_1465ae420__vf2(uint64_t a1, void *a2);
void sub_14416a8b0(struct class_1465ae420 *a1);
int8_t sub_14416a940(struct class_1465ae420 *a1);
int8_t sub_14416b130(struct class_1465ae420 *a1);
int32_t sub_14416b1d0(struct s_14416b1f0_0 *a1, struct s_14416b1d0_1 *a2, void *a3);
int32_t sub_14416b1f0(struct s_14416b1f0_0 *a1, struct s_14416b1f0_1 *a2);
void *sub_14416b480(uint32_t a1);
void sub_14416b4e0(struct s_14416b4e0_0 *a1, struct s_1453ab2d0_2 *a2, void *a3);
int32_t sub_14416b580(struct s_14416b580_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7);
int8_t sub_14416ba50(float a1, float a2, void *a3, void *a4, uint32_t a5);
int32_t sub_14416bae0(void *a1, void *a2, uint128_t a3, struct s_14416bae0_3 *a4);
void sub_14416be70(struct s_14416be70_0 *a1, struct s_1453ab2d0_2 *a2);

#ifdef __cplusplus
}
#endif
