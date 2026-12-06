#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c74c40_32 s_141ba8980_0
#define s_141c74c40_0 s_141c746a0_0
#define s_141c74a30_2 s_140014c50_0
#define s_141c74c40_35 s_1400044d0_16
#define s_141c74c40_36 s_1400044d0_16
#define s_141c74c40_38 s_1400189b0_35

struct s_141c746a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[1];
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c746a0_0) == 210, "");
struct s_141c74a30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c74a30_32) == 72, "");
struct s_141c74c40_33 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[470];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c74c40_33) == 508, "");
struct s_141c74c40_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[470];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c74c40_34) == 504, "");
struct s_141c74c40_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c74c40_37) == 32, "");
#define s_141c74a30_33 class_1465a3000

struct class_146680810;
struct s_141c746a0_0;
struct s_140014c50_0;
struct s_141c746a0_0;

void sub_141c746a0(struct s_141c746a0_0 *a1, uint128_t a2, void *a3);
void sub_141c74c40(struct s_141c74c40_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
