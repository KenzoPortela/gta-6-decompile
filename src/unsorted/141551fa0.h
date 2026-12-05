#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141551fa0_0 s_140d61550_32
#define s_1415522c0_0 s_140d61550_32
#define s_141551fa0_32 s_140d61550_33
#define s_1415522c0_32 s_140d61550_33
#define s_141551fa0_1 s_1410607a0_0
#define s_1415522c0_1 s_1410607a0_0
#define s_141552260_0 s_1400d0d50_35
#define s_1415522c0_2 s_140005a50_0
#define s_1415522c0_3 s_140005a50_0
#define s_1415533e0_0 s_1415522c0_34
#define s_1415533e0_32 s_1415522c0_34
#define s_1415533e0_33 s_1415522c0_34
#define s_1415522c0_35 s_140001440_34
#define s_1415522c0_37 s_1405fdec0_35
#define s_1415522c0_38 s_140014c60_34

struct s_1415522c0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522c0_33) == 32, "");
struct s_1415522c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[96];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint16_t f0x96_16;
            uint16_t f0x98_16;
            uint16_t f0x9a_16;
            uint16_t f0x9c_16;
            uint8_t _pad_0x9e[2];
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[108];
            uint64_t f0x8c_64;
            uint8_t _pad1_0x94[16];
            uint16_t f0xa4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522c0_34) == 166, "");
struct s_1415522c0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522c0_36) == 52, "");
struct s_1415522c0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[868];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522c0_39) == 908, "");
struct s_1415522c0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522c0_40) == 74, "");
struct s_141553480_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint32_t f0xf8_32;
    uint64_t f0xfc_64;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[4];
    uint16_t f0x10c_16;
    uint8_t f0x10e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553480_0) == 271, "");

struct s_140d61550_32;
struct s_1410607a0_0;
struct s_1400d0d50_35;
struct s_140d61550_32;
struct s_1410607a0_0;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1415522c0_34;
struct s_141553480_0;

extern uint8_t g_146b17b40[];
extern uint64_t g_149833b48;
extern uint8_t g_149833b68[];
extern uint8_t g_14983bca1;

void sub_141551fa0(struct s_141551fa0_0 *a1, struct s_141551fa0_1 *a2);
int8_t sub_141552260(struct s_141552260_0 *a1);
void sub_1415522c0(struct s_1415522c0_0 *a1, struct s_1415522c0_1 *a2, struct s_1415522c0_2 *a3, struct s_1415522c0_3 *a4, uint8_t a5, uint8_t a6);
void sub_1415533e0(struct s_1415533e0_0 *a1);
int8_t sub_141553470(uint32_t a1);
int32_t sub_141553480(struct s_141553480_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
