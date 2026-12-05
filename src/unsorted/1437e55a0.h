#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e55a0_0 s_1401808c0_33
#define s_1437e55a0_1 s_1400095e0_32
#define s_1437e55a0_2 s_1400095e0_32
#define s_1437e55a0_33 s_140003730_35
#define s_1437e55a0_35 s_140221a80_32
#define s_1437e55a0_36 s_140096f50_198
#define s_1437e55a0_37 s_140065f80_32
#define s_1437e55a0_38 s_14001a900_33

struct s_1437e55a0_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[29];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[29];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[25];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[6];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e55a0_32) == 153, "");
struct s_1437e55a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e55a0_34) == 64, "");

struct s_1401808c0_33;
struct s_1400095e0_32;
struct s_1400095e0_32;

void sub_1437e55a0(struct s_1437e55a0_0 *a1, struct s_1437e55a0_1 *a2, struct s_1437e55a0_2 *a3);

#ifdef __cplusplus
}
#endif
