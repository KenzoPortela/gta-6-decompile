#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454da140_34 s_141c9e4c0_0
#define s_1454da140_36 s_141c9e4c0_0
#define s_1454da140_35 s_140123730_33
#define s_1454da140_37 s_140040120_33

struct s_1454da140_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[214];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[4];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[16];
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint8_t _pad_0x118[12];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[4];
            uint8_t f0x12c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454da140_32) == 301, "");
struct s_1454da140_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[228];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[16];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454da140_33) == 280, "");

struct class_146520fd0;


#ifdef __cplusplus
}
#endif
