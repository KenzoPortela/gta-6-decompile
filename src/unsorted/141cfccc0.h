#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cfed90_0 s_1416849b0_0
#define s_141cfccc0_32 s_140001550_32
#define s_141cfccc0_34 s_140093430_1
#define s_141cfccc0_36 s_140003a10_33
#define s_141cfccc0_38 s_1400189b0_35
#define s_141cfccc0_41 s_141cfccc0_38
#define s_141cfccc0_39 s_1400189b0_35
#define s_141cfccc0_42 s_1400189b0_35
#define s_141cfccc0_43 s_1400189b0_35
#define s_141cfccc0_44 s_140003a10_33
#define s_141cfccc0_45 s_1400189b0_35
#define s_141cfed90_32 s_140001550_32
#define s_141cfed90_33 s_140003a10_33
#define s_141cfed90_34 s_140003fc0_33
#define s_141cfee90_0 s_14057eb70_48
#define s_141cfee90_1 s_140001550_33

struct s_141cfccc0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t _pad_0x9e[2];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfccc0_1) == 168, "");
struct s_141cfccc0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[68];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[496];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfccc0_33) == 608, "");
struct s_141cfccc0_35 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfccc0_35) == 160, "");
struct s_141cfccc0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            uint64_t f0x74_64;
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[24];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[24];
            uint64_t f0xbc_64;
            uint8_t _pad_0xc4[20];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[8];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[16];
            uint64_t f0x144_64;
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfccc0_37) == 336, "");
struct s_141cfccc0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[32];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            uint64_t f0x74_64;
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[8];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[20];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            uint8_t _pad_0xa4[16];
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint64_t f0xbc_64;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[4];
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint8_t _pad_0xd0[8];
            uint32_t f0xd8_32;
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            uint8_t _pad_0xe0[4];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[8];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint64_t f0x144_64;
            uint32_t f0x14c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[84];
            uint64_t f0xb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfccc0_40) == 336, "");

struct s_141cfccc0_1;
struct s_1416849b0_0;
struct s_14057eb70_48;
struct s_140001550_33;

void sub_141cfccc0(void *a1, struct s_141cfccc0_1 *a2, uint8_t a3);
struct s_141cfed90_0 *sub_141cfed90(struct s_141cfed90_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);
float sub_141cfee90(struct s_141cfee90_0 *a1, struct s_141cfee90_1 *a2, uint8_t a3, void *a4);
uint128_t sub_141cff090(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
