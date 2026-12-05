#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145efa470_33 s_1400682f0_33
#define s_145efa470_34 s_1400682f0_33
#define s_145efa470_35 s_143b9f800_1
#define s_145efa470_36 s_1400682f0_33
#define s_145efa470_37 s_1400682f0_33
#define s_145efa470_38 s_1412db420_34
#define s_145efa470_39 s_1400682f0_33
#define s_145efa470_40 s_1422a4670_1

struct s_145efa470_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[7];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint8_t _pad_0x82[6];
            uint64_t f0x88_64;
            uint16_t f0x90_16;
            uint8_t _pad_0x92[6];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[20];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[20];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[20];
            uint32_t f0x50_32;
            uint8_t _pad1_0x54[20];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[20];
            uint32_t f0x80_32;
            uint8_t _pad1_0x84[12];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efa470_32) == 160, "");

void sub_145efa470(void);

#ifdef __cplusplus
}
#endif
