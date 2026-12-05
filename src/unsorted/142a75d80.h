#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a75d80_1 s_1400095e0_32
#define s_142a75d80_34 s_140075480_35
#define s_142a75d80_36 s_140075480_35

struct s_142a75d80_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75d80_0) == 112, "");
struct s_142a75d80_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75d80_32) == 105, "");
struct s_142a75d80_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75d80_33) == 8, "");
struct s_142a75d80_35 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a75d80_35) == 8, "");
struct s_142a76680_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76680_0) == 20, "");
struct s_142a76680_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76680_1) == 16, "");
struct s_142a76680_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76680_32) == 20, "");

struct s_142a75d80_0;
struct s_1400095e0_32;
struct s_142a76680_0;
struct s_142a76680_1;

void sub_142a75d80(struct s_142a75d80_0 *a1, struct s_142a75d80_1 *a2);
uint64_t sub_142a76680(struct s_142a76680_0 *a1, struct s_142a76680_1 *a2);

#ifdef __cplusplus
}
#endif
