#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14154a0e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[1];
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[18];
            uint32_t f0x2f_32;
            uint8_t _pad_0x33[1];
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[28];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[63];
            uint32_t f0x3f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154a0e0_0) == 128, "");

struct s_14154a0e0_0;

void sub_14154a0d0(uint64_t a1, struct s_14154a0e0_0 *a2);
struct s_14154a0e0_0 *sub_14154a0e0(struct s_14154a0e0_0 *a1);

#ifdef __cplusplus
}
#endif
