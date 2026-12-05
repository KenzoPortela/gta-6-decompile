#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a14f10_32 s_144be2660_32
#define s_145a14f10_34 s_1400095e0_32
#define s_145a14f10_39 s_1400095e0_32
#define s_145a14f10_40 s_140003ab0_36

struct s_145a14f10_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[52];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[18];
            uint8_t f0x52_8;
            uint8_t _pad_0x53[13];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a14f10_33) == 104, "");
struct s_145a14f10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[22];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a14f10_35) == 113, "");
struct s_145a14f10_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[22];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a14f10_36) == 113, "");
struct s_145a14f10_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a14f10_37) == 42, "");
struct s_145a14f10_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a14f10_38) == 42, "");

struct class_1463e7940;


#ifdef __cplusplus
}
#endif
