#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141740bc0_0 s_1417408a0_0
#define s_1417408a0_32 s_140014c20_0
#define s_141740d00_32 s_14000b0e0_35
#define s_141740d00_33 s_1400065c0_32
#define s_141740d00_34 s_140077fc0_33

struct s_1417408a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1432];
            union { uint32_t f0x5b0_32; float f0x5b0_f32; };
            union { uint32_t f0x5b4_32; float f0x5b4_f32; };
            union { uint32_t f0x5b8_32; float f0x5b8_f32; };
            uint8_t _pad_0x5bc[140];
            uint32_t f0x648_32;
            uint8_t _pad_0x64c[148];
            uint64_t f0x6e0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
            uint8_t _pad1_0x12[1];
            uint8_t f0x13_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417408a0_0) == 1768, "");
struct s_141740bc0_1 {
    uint8_t _pad_0x0[1464];
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740bc0_1) == 1468, "");
struct s_141740c30_0 {
    uint8_t _pad_0x0[1772];
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    uint8_t _pad_0x6f8[40];
    uint32_t f0x720_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141740c30_0) == 1828, "");

struct s_1417408a0_0;
struct s_1417408a0_0;
struct s_141740bc0_1;
struct s_141740c30_0;

void sub_141740700(void);
uint64_t sub_1417407d0(uint32_t a1);
int32_t sub_1417408a0(struct s_1417408a0_0 *a1);
int32_t sub_141740bc0(struct s_141740bc0_0 *a1, struct s_141740bc0_1 *a2);
uint64_t sub_141740c30(struct s_141740c30_0 *a1, uint32_t a2);
int32_t sub_141740d00(void *a1, void *a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
