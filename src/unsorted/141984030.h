#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141984030_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[24];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[40];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[24];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint16_t f0x84_16;
            uint8_t _pad_0x86[6];
            uint32_t f0x8c_32;
            uint16_t f0x90_16;
            uint8_t f0x92_8;
            uint8_t _pad_0x93[2];
            uint8_t f0x95_8;
            uint8_t _pad_0x96[2];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[3];
            uint8_t f0x9f_8;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[3];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[155];
            uint32_t f0x9b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141984030_0) == 180, "");

struct s_141984030_0;

struct s_141984030_0 *sub_141984030(struct s_141984030_0 *a1);

#ifdef __cplusplus
}
#endif
