#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150c2c0_33 s_1400016d0_33
#define s_14150c480_32 s_1400016d0_33
#define s_14150c480_0 s_140b73e00_0
#define s_14150c2c0_32 s_1401a1780_32
#define s_14150c480_33 s_1402c8630_32
#define s_14150c640_1 s_140007b80_0

struct s_14150c2c0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[5];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t f0x32_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint16_t f0x30_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2c0_1) == 51, "");
struct s_14150c2c0_34 {
    uint8_t _pad_0x0[1452];
    union { uint32_t f0x5ac_32; float f0x5ac_f32; };
    uint8_t _pad_0x5b0[4];
    uint32_t f0x5b4_32;
    uint8_t _pad_0x5b8[44];
    uint32_t f0x5e4_32;
    uint8_t _pad_0x5e8[8];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2c0_34) == 1524, "");
struct s_14150c2c0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[51];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[120];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2c0_35) == 196, "");
struct s_14150c2c0_36 {
    uint8_t _pad_0x0[75];
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[136];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c2c0_36) == 216, "");
struct s_14150c480_34 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c480_34) == 1648, "");
struct s_14150c480_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c480_35) == 40, "");
struct s_14150c640_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c640_0) == 108, "");
#define s_14150c480_36 class_14653e240

struct s_14150c2c0_1;
struct s_140b73e00_0;
struct s_14150c640_0;
struct s_140007b80_0;

uint128_t sub_14150c2c0(void *a1, struct s_14150c2c0_1 *a2);
int32_t sub_14150c480(struct s_14150c480_0 *a1);
int32_t sub_14150c5e0(struct s_14150c640_0 *a1);
int8_t sub_14150c640(struct s_14150c640_0 *a1, struct s_14150c640_1 *a2);

#ifdef __cplusplus
}
#endif
