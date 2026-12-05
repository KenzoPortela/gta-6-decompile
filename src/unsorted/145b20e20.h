#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b20e20_32 s_1406bbfe0_0
#define s_145b20e20_35 s_140001440_32
#define s_145b20e20_36 s_140001440_32
#define s_145b20e20_39 s_140001440_32
#define s_145b20e20_41 s_145b20e20_38
#define s_145b20e20_42 s_1401ee7c0_32
#define s_145b20e20_43 s_140082570_33
#define s_145b20e20_44 s_14015e250_0
#define s_145b20e20_45 s_140051d40_34

struct s_145b20e20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20e20_0) == 113, "");
struct s_145b20e20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20e20_33) == 24, "");
struct s_145b20e20_34 {
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[416];
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[8];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20e20_34) == 556, "");
struct s_145b20e20_37 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20e20_37) == 4304, "");
struct s_145b20e20_38 {
    uint8_t _pad_0x0[4800];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20e20_38) == 4804, "");
struct s_145b20e20_40 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b20e20_40) == 4304, "");

struct s_145b20e20_0;

int8_t sub_145b20e20(struct s_145b20e20_0 *a1, uint64_t a2, uint128_t a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint64_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
