#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142143c90_2 s_14128f0b0_3
#define s_142143c90_32 s_140a697a0_1
#define s_142143c90_33 s_140001440_32
#define s_142143c90_34 s_140082570_33
#define s_142143c90_35 s_140082570_33
#define s_142143c90_38 s_140576e10_35
#define s_142143c90_39 s_140001440_32

struct s_142143c90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143c90_0) == 102, "");
struct s_142143c90_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[320];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[80];
    uint8_t f0x1e8_8;
    uint8_t _pad_0x1e9[63];
    uint64_t f0x228_64;
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143c90_1) == 561, "");
struct s_142143c90_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1216];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143c90_36) == 1528, "");
struct s_142143c90_37 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[52];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143c90_37) == 177, "");

struct s_142143c90_0;
struct s_142143c90_1;
struct s_14128f0b0_3;

struct s_142143c90_0 *sub_142143c90(struct s_142143c90_0 *a1, struct s_142143c90_1 *a2, struct s_142143c90_2 *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
