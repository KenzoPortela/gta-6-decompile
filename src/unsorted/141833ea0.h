#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141833ea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104624];
            uint64_t f0x198b0_64;
            uint64_t f0x198b8_64;
            uint8_t _pad_0x198c0[256];
            uint64_t f0x199c0_64;
            uint8_t _pad_0x199c8[88];
            uint32_t f0x19a20_32;
            uint8_t _pad_0x19a24[16];
            union { uint32_t f0x19a34_32; float f0x19a34_f32; };
            union { uint32_t f0x19a38_32; float f0x19a38_f32; };
            union { uint32_t f0x19a3c_32; float f0x19a3c_f32; };
            union { uint32_t f0x19a40_32; float f0x19a40_f32; };
            union { uint32_t f0x19a44_32; float f0x19a44_f32; };
            uint8_t _pad_0x19a48[56];
            uint32_t f0x19a80_32;
            uint8_t _pad_0x19a84[23];
            uint8_t f0x19a9b_8;
            uint8_t _pad_0x19a9c[2];
            uint8_t f0x19a9e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[105012];
            uint64_t f0x19a34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833ea0_0) == 105119, "");
struct s_141833ea0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833ea0_32) == 40, "");
struct s_141833ea0_33 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833ea0_33) == 88, "");

struct s_141833ea0_0;

int32_t sub_141833ea0(struct s_141833ea0_0 *a1);

#ifdef __cplusplus
}
#endif
