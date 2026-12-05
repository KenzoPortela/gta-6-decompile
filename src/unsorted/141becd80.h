#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141becd80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t _pad_0x54[20];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[3];
            uint8_t f0x7f_8;
            uint32_t f0x80_32;
            uint8_t f0x84_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141becd80_0) == 133, "");

struct s_141becd80_0;

void sub_141becd80(struct s_141becd80_0 *a1);

#ifdef __cplusplus
}
#endif
