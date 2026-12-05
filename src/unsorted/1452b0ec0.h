#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b0ec0_34 s_1404a09b0_0
#define s_1452b0ec0_33 s_140036ff0_33
#define s_1452b0ec0_35 s_1404298d0_33
#define s_1452b0ec0_36 s_140040120_33
#define s_1452b0ec0_37 s_140036ff0_33
#define s_1452b0ec0_39 s_140014c20_0

struct s_1452b0ec0_0 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[572];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[92];
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[16];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[536];
    uint64_t f0x4f4_64;
    uint8_t _pad_0x4fc[80];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0ec0_0) == 1360, "");
struct s_1452b0ec0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[2];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0ec0_32) == 83, "");
struct s_1452b0ec0_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0ec0_38) == 69, "");

struct s_1452b0ec0_0;

uint64_t sub_1452b0ec0(struct s_1452b0ec0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
