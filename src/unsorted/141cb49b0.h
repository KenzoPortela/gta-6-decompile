#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb49b0_35 s_141cb42b0_0
#define s_141cb49b0_36 s_141cb42b0_0
#define s_141cb49b0_1 s_14013b300_32
#define s_141cb49b0_33 s_140052c00_37
#define s_141cb49b0_34 s_1403573d0_32

struct s_141cb49b0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[83];
    uint8_t f0xeb_8;
    uint8_t _pad_0xec[20];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[52];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[16];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[3];
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    uint32_t f0x15c_32;
    uint8_t f0x160_8;
    uint8_t _pad_0x161[3];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t f0x174_8;
    uint8_t f0x175_8;
    uint8_t _pad_0x176[2];
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t _pad_0x188[25];
    uint8_t f0x1a1_8;
    uint8_t f0x1a2_8;
    uint8_t f0x1a3_8;
    uint8_t f0x1a4_8;
    uint8_t _pad_0x1a5[3];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[7];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb49b0_0) == 448, "");
struct s_141cb49b0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[44];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[104];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            uint8_t _pad_0xb4[4];
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[212];
            uint64_t f0x190_64;
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[8];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[432];
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb49b0_32) == 440, "");

struct s_141cb49b0_0;
struct s_14013b300_32;

void sub_141cb49b0(struct s_141cb49b0_0 *a1, struct s_141cb49b0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
