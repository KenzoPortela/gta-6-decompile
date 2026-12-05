#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b16260_34 s_140275110_33
#define s_143b16260_43 s_140275110_33
#define s_143b16260_32 s_1401648f0_34
#define s_143b16260_33 s_140086d80_34
#define s_143b16260_35 s_140086d80_34
#define s_143b16260_37 s_14003eee0_32
#define s_143b16260_38 s_140001440_32
#define s_143b16260_40 s_140003730_35
#define s_143b16260_41 s_140002320_36
#define s_143b16260_42 s_140086d80_34
#define s_143b16260_44 s_140216e60_32

struct s_143b16260_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7928];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[164];
    uint32_t f0x1fb4_32;
    uint64_t f0x1fb8_64;
    uint8_t _pad_0x1fc0[56];
    uint64_t f0x1ff8_64;
    uint8_t _pad_0x2000[44];
    uint32_t f0x202c_32;
    uint32_t f0x2030_32;
    uint32_t f0x2034_32;
    union { uint32_t f0x2038_32; float f0x2038_f32; };
    union { uint32_t f0x203c_32; float f0x203c_f32; };
    union { uint32_t f0x2040_32; float f0x2040_f32; };
    union { uint32_t f0x2044_32; float f0x2044_f32; };
    uint32_t f0x2048_32;
    uint8_t _pad_0x204c[4];
    union { uint32_t f0x2050_32; float f0x2050_f32; };
    uint8_t _pad_0x2054[6];
    uint8_t f0x205a_8;
    uint8_t f0x205b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16260_0) == 8284, "");
struct s_143b16260_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16260_36) == 24, "");
struct s_143b16260_39 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16260_39) == 144, "");

struct s_143b16260_0;

int32_t sub_143b16260(struct s_143b16260_0 *a1);

#ifdef __cplusplus
}
#endif
