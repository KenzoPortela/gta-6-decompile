#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416dcbd0_0 s_14036ec40_0
#define s_1416dcbd0_32 s_14001de10_33
#define s_1416dcbd0_35 s_14001de10_33
#define s_1416dce00_1 s_1400ca9a0_35
#define s_1416dce90_32 s_14001bfc0_32

struct s_1416dcbd0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dcbd0_1) == 15160, "");
struct s_1416dcbd0_33 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[8];
    uint32_t f0x124_32;
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[12];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[23];
    uint8_t f0x157_8;
    uint8_t _pad_0x158[9];
    uint8_t f0x161_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dcbd0_33) == 354, "");
struct s_1416dcbd0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dcbd0_34) == 15160, "");
struct s_1416dce00_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dce00_0) == 120, "");
struct s_1416dce90_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dce90_0) == 96, "");
struct s_1416dce90_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dce90_1) == 12, "");
#define s_1416dcdc0_0 class_14669d2f0

struct class_14669d2f0;
struct s_1416dcbd0_1;
struct s_1416dce00_0;
struct s_1400ca9a0_35;
struct s_1416dce90_0;
struct s_1416dce90_1;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

int8_t sub_1416dcbd0(struct class_14669d2f0 *a1, struct s_1416dcbd0_1 *a2, uint32_t a3);
uint64_t sub_1416dcda0(struct s_144efb860_0 *a1);
float sub_1416dcdc0(struct class_14669d2f0 *a1);
int32_t sub_1416dce00(struct s_1416dce00_0 *a1, struct s_1416dce00_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6);
int8_t sub_1416dce90(struct s_1416dce90_0 *a1, struct s_1416dce90_1 *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
