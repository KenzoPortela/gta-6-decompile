#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e60790_32 s_140001550_32
#define s_144e60790_33 s_140003a10_33
#define s_144e60790_34 s_140046740_34
#define s_144e60830_32 s_140001550_32
#define s_144e60830_33 s_140003a10_33
#define s_144e60830_34 s_140046740_34
#define s_144e60e40_32 s_140014c20_0
#define s_144e60e40_33 s_140006c10_32
#define s_144e60e40_34 s_140003340_34
#define s_144e60e40_39 s_1404ed5b0_36
#define s_144e60e40_40 s_140c16380_38
#define s_144e60e40_41 s_14013b300_32

struct s_144e608e0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e608e0_1) == 56, "");
struct s_144e60e40_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_1) == 20, "");
struct s_144e60e40_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_35) == 84, "");
struct s_144e60e40_36 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_36) == 148, "");
struct s_144e60e40_37 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_37) == 212, "");
struct s_144e60e40_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_38) == 44, "");
struct s_144e60e40_42 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_42) == 84, "");
struct s_144e60e40_43 {
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[60];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e60e40_43) == 212, "");

struct s_144e608e0_1;
struct s_144e60e40_1;

void sub_144e60790(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144e60830(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144e608e0(uint64_t a1, struct s_144e608e0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8);
void sub_144e60e40(uint64_t a1, struct s_144e60e40_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
