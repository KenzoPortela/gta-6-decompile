#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412bd5e0_32 s_1400016d0_33
#define s_1412bd5e0_1 s_140003fc0_0
#define s_1412bd5e0_33 s_14025f410_34
#define s_1412bd5e0_34 s_140001140_32
#define s_1412bd5e0_35 s_14002dec0_2

struct s_1412bd5e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[16];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[28];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint16_t f0xc4_16;
            uint8_t f0xc6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[20];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[60];
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[32];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd5e0_0) == 199, "");
struct s_1412bd5e0_36 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd5e0_36) == 1800, "");
struct s_1412bd5e0_37 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[72];
    uint32_t f0x1640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd5e0_37) == 5700, "");
struct s_1412bdc40_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bdc40_0) == 212, "");

struct s_1412bd5e0_0;
struct s_140003fc0_0;
struct s_1412bdc40_0;

void sub_1412bd5e0(struct s_1412bd5e0_0 *a1, struct s_1412bd5e0_1 *a2, uint32_t a3);
struct s_1412bdc40_0 *sub_1412bdc40(struct s_1412bdc40_0 *a1);

#ifdef __cplusplus
}
#endif
