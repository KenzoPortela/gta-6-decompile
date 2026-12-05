#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f95730_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[14];
            uint64_t f0xe_64;
            uint8_t _pad_0x16[22];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[64];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[9];
            uint32_t f0x89_32;
            uint16_t f0x8d_16;
            uint8_t f0x8f_8;
            uint64_t f0x90_64;
            uint8_t f0x98_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f95730_0) == 153, "");
struct s_141f95730_1 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[68];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f95730_1) == 218, "");

struct class_1466fe130;
struct s_141f95730_0;
struct s_141f95730_1;

void sub_141f95730(struct s_141f95730_0 *a1, struct s_141f95730_1 *a2, struct class_1466fe130 *a3);

#ifdef __cplusplus
}
#endif
