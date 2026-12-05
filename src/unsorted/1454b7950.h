#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454b7950_32 s_14025f410_34
#define s_1454b7950_33 s_140003c30_33
#define s_1454b7950_34 s_1400778c0_32
#define s_1454b7950_36 s_1412bd5e0_37
#define s_1454b7950_37 s_14000bb80_34
#define s_1454b7950_38 s_14006fd70_32
#define s_1454b7950_39 s_1400065c0_32
#define s_1454b7950_41 s_1400e7bc0_33

struct s_1454b7950_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
    uint16_t f0xac_16;
    uint16_t f0xae_16;
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b7950_0) == 181, "");
struct s_1454b7950_35 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b7950_35) == 1800, "");
struct s_1454b7950_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b7950_40) == 42, "");
struct s_1454b7950_42 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b7950_42) == 304, "");

struct s_1454b7950_0;

void sub_1454b7950(struct s_1454b7950_0 *a1);

#ifdef __cplusplus
}
#endif
