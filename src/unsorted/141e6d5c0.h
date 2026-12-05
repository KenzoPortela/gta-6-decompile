#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e6d5e0_0 s_141e6d5c0_0
#define s_141e6da00_0 s_141e6d5c0_0
#define s_141e6e360_0 s_141e6d5c0_0
#define s_141e6da00_32 s_140001440_34
#define s_141e6da00_33 s_140001440_34
#define s_141e6da00_35 s_140002320_36
#define s_141e6da00_37 s_14005bce0_43
#define s_141e6e360_32 s_140001440_34
#define s_141e6e360_33 s_140137a60_0
#define s_141e6e360_34 s_140137a60_0
#define s_141e6e360_35 s_140032130_34
#define s_141e6e360_36 s_140038110_0
#define s_141e6e360_37 s_1401ce460_34
#define s_141e6e360_38 s_1418f4740_0
#define s_141e6e360_39 s_140014250_35

struct s_141e6d5c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[5];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[40];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[76];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[51];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[32];
            uint8_t f0x11c_8;
            uint8_t _pad_0x11d[3];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[7];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[39];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[8];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint8_t _pad_0x168[3520];
            uint32_t f0xf28_32;
            uint32_t f0xf2c_32;
            uint8_t _pad_0xf30[1792];
            uint32_t f0x1630_32;
            uint8_t _pad_0x1634[40];
            union { uint32_t f0x165c_32; float f0x165c_f32; };
            union { uint32_t f0x1660_32; float f0x1660_f32; };
            union { uint32_t f0x1664_32; float f0x1664_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad1_0x22[153];
            uint32_t f0xbb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6d5c0_0) == 5736, "");
struct s_141e6da00_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[38];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6da00_34) == 58, "");
struct s_141e6da00_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6da00_36) == 56, "");
struct s_141e6e360_40 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[384];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[3];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6e360_40) == 400, "");
struct s_141e6e360_41 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[384];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[3];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e6e360_41) == 440, "");

struct class_1465f6400;
struct s_141e6d5c0_0;
struct s_141e6d5c0_0;
struct s_141e6d5c0_0;

void sub_141e6d5c0(struct s_141e6d5c0_0 *a1);
int8_t sub_141e6d5d0(uint8_t a1, uint8_t a2);
int32_t sub_141e6d5e0(struct s_141e6d5e0_0 *a1, void *a2);
int32_t sub_141e6e360(struct s_141e6e360_0 *a1);

#ifdef __cplusplus
}
#endif
