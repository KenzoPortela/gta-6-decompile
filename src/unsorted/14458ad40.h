#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458ad40_0 s_140285030_32
#define s_14458ad90_0 s_140285030_32
#define s_14458b260_0 s_140285ff0_0
#define s_14458ade0_33 s_14458ade0_32
#define s_14458ade0_35 s_14458ade0_34
#define s_14458b060_0 s_14458ade0_34

struct s_14458ade0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint16_t f0x48_16;
            uint8_t f0x4a_8;
            uint8_t _pad_0x4b[1];
            uint16_t f0x4c_16;
            uint8_t _pad_0x4e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[77];
            uint8_t f0x4d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458ade0_0) == 80, "");
struct s_14458ade0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint16_t f0x48_16;
            uint8_t f0x4a_8;
            uint8_t _pad_0x4b[1];
            uint16_t f0x4c_16;
            uint8_t _pad_0x4e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[77];
            uint8_t f0x4d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458ade0_1) == 80, "");
struct s_14458ade0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458ade0_32) == 56, "");
struct s_14458ade0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458ade0_34) == 109, "");

struct s_140285030_32;
struct s_140285030_32;
struct s_14458ade0_0;
struct s_14458ade0_1;
struct s_14458ade0_34;
struct s_140285ff0_0;

int8_t sub_14458ad40(struct s_14458ad40_0 *a1, uint32_t a2);
int8_t sub_14458ad90(struct s_14458ad90_0 *a1, uint32_t a2);
int8_t sub_14458ade0(struct s_14458ade0_0 *a1, struct s_14458ade0_1 *a2);
uint64_t sub_14458b060(struct s_14458b060_0 *a1);
void sub_14458b260(struct s_14458b260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
