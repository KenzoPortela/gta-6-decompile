#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143769f20_2 s_140330cb0_35
#define s_143769f20_32 s_1407947a0_34
#define s_143769f20_33 s_140096f50_126
#define s_143769f20_37 s_1400699b0_34

struct s_143769f20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[1];
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[1];
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143769f20_0) == 51, "");
struct s_143769f20_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint8_t f0x15_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143769f20_1) == 32, "");
struct s_143769f20_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[114];
            uint16_t f0x84_16;
            uint8_t _pad_0x86[58];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143769f20_16) == 216, "");
struct s_143769f20_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[114];
            uint16_t f0x84_16;
            uint8_t _pad_0x86[58];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[584];
            uint64_t f0x320_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143769f20_34) == 808, "");
struct s_143769f20_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[760];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143769f20_35) == 808, "");
struct s_143769f20_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143769f20_36) == 137, "");

struct s_143769f20_0;
struct s_143769f20_1;
struct s_140330cb0_35;

void sub_143769f20(struct s_143769f20_0 *a1, struct s_143769f20_1 *a2, struct s_143769f20_2 *a3);

#ifdef __cplusplus
}
#endif
