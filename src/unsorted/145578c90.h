#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145578c90_33 s_1400f9050_37
#define s_145578c90_34 s_141f75d10_32
#define s_145578c90_36 s_140014c60_34
#define s_145578c90_37 s_144fe7080_40
#define s_145578c90_39 s_140014c60_34
#define s_145578c90_40 s_144fe7080_43
#define s_145578c90_42 s_140014c60_34
#define s_145578c90_43 s_144fe7080_40
#define s_145578c90_45 s_140014c60_34
#define s_145578c90_46 s_144fe7080_40
#define s_145578c90_48 s_140014c60_34
#define s_145578c90_50 s_140014c60_34

struct s_145578c90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint64_t f0xa8_64;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint64_t f0xb8_64;
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint64_t f0xe4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_0) == 236, "");
struct s_145578c90_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_1) == 152, "");
struct s_145578c90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_32) == 77, "");
struct s_145578c90_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_35) == 48, "");
struct s_145578c90_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_38) == 48, "");
struct s_145578c90_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_41) == 48, "");
struct s_145578c90_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_44) == 48, "");
struct s_145578c90_47 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_47) == 48, "");
struct s_145578c90_49 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578c90_49) == 48, "");

struct s_145578c90_0;
struct s_145578c90_1;

uint64_t sub_145578c90(struct s_145578c90_0 *a1, struct s_145578c90_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
