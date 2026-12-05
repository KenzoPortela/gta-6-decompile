#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145499d40_32 s_140014c20_0
#define s_145499d40_33 s_140075480_35
#define s_145499d40_34 s_140075480_35
#define s_14549a9a0_32 s_1400ea170_0

struct s_14549a9a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[12];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[36];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[4];
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint16_t f0xc4_16;
            uint8_t _pad_0xc6[16];
            uint8_t f0xd6_8;
            uint8_t f0xd7_8;
            uint8_t f0xd8_8;
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
            uint8_t f0xdb_8;
            uint8_t f0xdc_8;
            uint8_t f0xdd_8;
            uint8_t _pad_0xde[1];
            uint8_t f0xdf_8;
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[5];
            uint8_t f0xe8_8;
            uint8_t f0xe9_8;
            uint8_t _pad_0xea[2];
            uint8_t f0xec_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint64_t f0xbc_64;
            uint8_t _pad1_0xc4[27];
            uint16_t f0xdf_16;
            uint16_t f0xe1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549a9a0_0) == 237, "");

struct s_14549a9a0_0;

int32_t sub_145499d40(void);
uint64_t sub_14549a9a0(struct s_14549a9a0_0 *a1);
void sub_14549b010(void);

#ifdef __cplusplus
}
#endif
