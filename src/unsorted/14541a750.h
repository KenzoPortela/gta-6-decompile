#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14541a750_0 s_14047f840_33
#define s_14541b390_0 s_14047f840_33
#define s_14541a750_1 s_140919d40_0

struct s_14541a750_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[16];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541a750_2) == 128, "");
struct s_14541a750_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[28];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint16_t f0xd8_16;
            uint8_t f0xda_8;
            uint8_t _pad_0xdb[1];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[3];
            uint32_t f0xec_32;
            uint16_t f0xf0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[8];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[232];
            uint64_t f0xe8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541a750_3) == 242, "");

struct s_14047f840_33;
struct s_140919d40_0;
struct s_14541a750_2;
struct s_14541a750_3;
struct s_14047f840_33;

uint64_t sub_14541a750(struct s_14541a750_0 *a1, struct s_14541a750_1 *a2, struct s_14541a750_2 *a3, struct s_14541a750_3 *a4);
void sub_14541b320(void *a1, uint64_t a2, void *a3, int32_t a4, uint64_t a5);
void sub_14541b390(struct s_14541b390_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
