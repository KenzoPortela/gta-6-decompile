#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b845a0_0 s_1403c1960_0
#define s_144b845c0_33 s_1403c1960_0
#define s_144b84750_32 s_1403c1960_0
#define s_144b84790_3 s_14067ec80_0
#define s_144b845c0_32 s_141177610_33
#define s_144b844f0_1 s_144b5ed40_32
#define s_144b84790_1 s_144b5ed40_32
#define s_144b845c0_0 s_144b844f0_0
#define s_144b84750_0 s_144b844f0_0
#define s_144b84790_0 s_144b844f0_0
#define s_144b844f0_32 s_1446e3f80_38
#define s_144b84790_32 s_1402018a0_1
#define s_144b84ae0_0 s_1400044d0_32
#define s_144b84cf0_34 s_140050480_35
#define s_144b84cf0_35 s_140006000_32

struct s_144b844f0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[580];
    union { uint32_t f0x258_32; float f0x258_f32; };
    uint8_t _pad_0x25c[340];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[72];
    uint64_t f0x400_64;
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b844f0_0) == 1040, "");
struct s_144b84790_33 {
    uint8_t _pad_0x0[10640];
    uint32_t f0x2990_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b84790_33) == 10644, "");
struct s_144b84790_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[388];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b84790_34) == 416, "");
struct s_144b84cf0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b84cf0_32) == 136, "");
struct s_144b84cf0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b84cf0_33) == 72, "");

struct class_1462e6510;
#define s_1402a3840_0 class_14667eea0
struct class_14667eea0;
struct s_144b844f0_0;
struct s_144b5ed40_32;
struct s_1403c1960_0;
struct s_144b844f0_0;
struct s_144b844f0_0;
struct s_144b844f0_0;
struct s_144b5ed40_32;
struct s_14067ec80_0;
struct s_1400044d0_32;

void sub_144b844f0(struct s_144b844f0_0 *a1, struct s_144b844f0_1 *a2, void *a3);
int8_t sub_144b845a0(struct s_144b845a0_0 *a1);
void sub_144b845c0(struct s_144b845c0_0 *a1, uint32_t a2, void *a3);
void sub_144b84750(struct s_144b84750_0 *a1, uint128_t a2);
uint64_t sub_144b84790(struct s_144b84790_0 *a1, struct s_144b84790_1 *a2, void *a3, struct s_144b84790_3 *a4);
float sub_144b84ae0(struct s_144b84ae0_0 *a1, struct class_1462e6510 *a2);
float sub_144b84c60(float a1, uint128_t a2, uint64_t a3, float a4);
uint128_t sub_144b84cf0(struct s_1402a3840_0 *a1, struct class_1462e6510 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
