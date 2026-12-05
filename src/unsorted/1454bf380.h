#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454bf380_0 s_1400016d0_33
#define s_1454bf380_32 s_140086830_45
#define s_1454bf380_36 s_1454bf380_35

struct s_1454bf380_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[51];
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[92];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[108];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[28];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[36];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
    uint8_t _pad_0x16a[270];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bf380_1) == 633, "");
struct s_1454bf380_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bf380_33) == 16, "");
struct s_1454bf380_34 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[240];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bf380_34) == 316, "");
struct s_1454bf380_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bf380_35) == 16, "");

struct s_1400016d0_33;
struct s_1454bf380_1;

int32_t sub_1454bf380(struct s_1454bf380_0 *a1, struct s_1454bf380_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
