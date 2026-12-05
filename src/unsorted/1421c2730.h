#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421c2730_0 s_140141730_0
#define s_1421c2730_1 s_140141730_0
#define s_1421c2730_33 s_140141730_0
#define s_1421c2730_32 s_140148d10_119
#define s_1421c2730_34 s_141e20720_36
#define s_1421c2730_35 s_1401432d0_34
#define s_1421c2730_37 s_140026960_0
#define s_1421c2730_38 s_1401438b0_36
#define s_1421c2730_40 s_1401457e0_40

struct s_1421c2730_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c2730_36) == 247, "");
struct s_1421c2730_39 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c2730_39) == 240, "");

struct class_146186550;
struct s_140141730_0;

void sub_1421c2730(struct s_1421c2730_0 *a1, struct class_146186550 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
