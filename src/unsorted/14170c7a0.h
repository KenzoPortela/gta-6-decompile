#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14170c870_1 s_1400016d0_33
#define s_14170c870_37 s_14025f330_0
#define s_14170c7a0_0 s_140de6b10_33
#define s_14170c870_0 s_140de6b10_33
#define s_14170c870_32 s_14025f410_34
#define s_14170c870_33 s_140007de0_32
#define s_14170c870_34 s_140001440_32
#define s_14170c870_36 s_14006aff0_33
#define s_14170c870_40 s_140045f20_0
#define s_144eb41a0_0 s_1400016d0_33

struct s_14170c870_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[49];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c870_35) == 94, "");
struct s_14170c870_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c870_39) == 25, "");
struct s_14170cf10_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170cf10_0) == 56, "");
#define s_14170c870_38 class_1463e5de0

struct s_140de6b10_33;
struct s_140de6b10_33;
struct s_1400016d0_33;
struct s_14170cf10_0;
struct s_1400016d0_33;

int32_t sub_14170c7a0(struct s_14170c7a0_0 *a1, struct s_14170c870_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
int32_t sub_14170c870(struct s_14170c870_0 *a1, struct s_14170c870_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
uint64_t sub_14170ce60(uint128_t a1);
int8_t sub_14170cea0(struct s_14170cf10_0 *a1, struct s_144eb41a0_0 *a2);
int8_t sub_14170cf10(struct s_14170cf10_0 *a1, void *a2, void *a3, float a4);
void sub_14170cf80(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
