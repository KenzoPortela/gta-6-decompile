#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141479730_1 s_1400016d0_33
#define s_141479960_32 s_140040480_32
#define s_141479990_32 s_140b43950_36

struct s_141479730_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[8];
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
            uint8_t f0x6e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[35];
            uint8_t f0x5f_8;
            uint32_t f0x60_32;
            uint64_t f0x64_64;
            uint16_t f0x6c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479730_0) == 111, "");
struct s_141479730_2 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479730_2) == 49, "");
struct s_141479730_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479730_32) == 65, "");

struct s_141479730_0;
struct s_1400016d0_33;
struct s_141479730_2;

void sub_141479730(struct s_141479730_0 *a1, struct s_141479730_1 *a2, struct s_141479730_2 *a3);
void sub_141479960(void *a1, void *a2);
void sub_141479990(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
