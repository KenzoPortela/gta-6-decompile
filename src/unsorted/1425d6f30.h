#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d6f30_37 s_140004430_0
#define s_1425d6f30_36 s_140032520_39
#define s_1425d6f30_40 s_140032520_39
#define s_1425d6f30_32 s_140001550_32
#define s_1425d6f30_33 s_1400313f0_36
#define s_1425d6f30_34 s_140003a10_33
#define s_1425d6f30_35 s_14005a470_37
#define s_1425d6f30_38 s_140003a10_33
#define s_1425d6f30_39 s_14005a470_37
#define s_1425d6f30_41 s_140003a10_33

struct s_1425d6f30_0 {
    uint8_t _pad_0x0[39000];
    uint64_t f0x9858_64;
    uint64_t f0x9860_64;
    uint64_t f0x9868_64;
    uint8_t _pad_0x9870[8];
    uint64_t f0x9878_64;
    uint64_t f0x9880_64;
    uint64_t f0x9888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d6f30_0) == 39056, "");
struct s_1425d6f30_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[33272];
    uint32_t f0x8200_32;
    uint8_t _pad_0x8204[1804];
    uint32_t f0x8910_32;
    uint8_t _pad_0x8914[1804];
    uint32_t f0x9020_32;
    uint8_t _pad_0x9024[1804];
    uint32_t f0x9730_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d6f30_2) == 38708, "");

struct s_1425d6f30_0;
struct s_1425d6f30_2;

void sub_1425d6f30(struct s_1425d6f30_0 *a1, uint32_t a2, struct s_1425d6f30_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
