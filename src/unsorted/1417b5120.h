#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b52c0_0 s_1407ab750_0
#define s_1417b5120_32 s_14004d0b0_0
#define s_1417b52e0_1 s_1400601e0_33
#define s_1417b5430_1 s_14004d0b0_0
#define s_1417b5530_1 s_1400095e0_35
#define s_1417b5530_32 s_140005030_32
#define s_1417b5530_34 s_140006c10_32

struct s_1417b5120_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[36];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5120_1) == 38, "");
struct s_1417b52e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b52e0_0) == 13, "");
struct s_1417b5360_1 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5360_1) == 13, "");
struct s_1417b5430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[25];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[98];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[8];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5430_0) == 176, "");
struct s_1417b5430_32 {
    uint8_t _pad_0x0[21];
    uint32_t f0x15_32;
    uint8_t _pad_0x19[4];
    union { uint32_t f0x1d_32; float f0x1d_f32; };
    union { uint32_t f0x21_32; float f0x21_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5430_32) == 37, "");
struct s_1417b5530_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1280];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5530_33) == 1304, "");
struct s_1417b5530_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b5530_35) == 40, "");

struct class_1461de490;
struct class_146682670;
struct s_1417b5120_1;
struct s_1407ab750_0;
struct s_1417b52e0_0;
struct s_1400601e0_33;
struct s_1417b5360_1;
struct s_1417b5430_0;
struct s_14004d0b0_0;
struct s_1400095e0_35;

extern uint8_t g_149e5853f;
extern uint32_t g_149e58570;

void sub_1417b52c0(struct s_1417b52c0_0 *a1, uint8_t a2);
void sub_1417b52e0(struct s_1417b52e0_0 *a1, struct s_1417b52e0_1 *a2);
void sub_1417b5430(struct s_1417b5430_0 *a1, struct s_1417b5430_1 *a2, uint32_t a3);
void sub_1417b5530(uint32_t a1, struct s_1417b5530_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
