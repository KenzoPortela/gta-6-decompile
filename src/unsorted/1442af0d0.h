#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442af0d0_35 s_14020e2e0_33
#define s_1442af0d0_36 s_140001440_32

struct s_1442af0d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af0d0_32) == 58, "");
struct s_1442af0d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af0d0_33) == 40, "");
struct s_1442af0d0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af0d0_34) == 48, "");
struct s_1442af0d0_37 {
    uint8_t _pad_0x0[1585];
    uint8_t f0x631_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442af0d0_37) == 1586, "");

struct class_1465d0c00;


#ifdef __cplusplus
}
#endif
