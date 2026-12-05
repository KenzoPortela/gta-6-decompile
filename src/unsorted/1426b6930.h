#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b6930_33 s_140051d40_34
#define s_1426b6930_34 s_1403d1c40_34
#define s_1426b6930_36 s_140051d40_34
#define s_1426b6930_37 s_1408876e0_44
#define s_1426b6930_39 s_140d8ca20_35
#define s_1426b6930_41 s_14018d010_32
#define s_1426b6930_42 s_1401b6170_1

struct s_1426b6930_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b6930_0) == 64, "");
struct s_1426b6930_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b6930_32) == 80, "");
struct s_1426b6930_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b6930_35) == 32, "");
struct s_1426b6930_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b6930_38) == 282, "");
struct s_1426b6930_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b6930_40) == 24, "");

struct s_1426b6930_0;

void sub_1426b6930(struct s_1426b6930_0 *a1);

#ifdef __cplusplus
}
#endif
