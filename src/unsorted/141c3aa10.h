#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c3aa10_1 s_140003730_35
#define s_141c3aa10_33 s_140613f30_0

struct s_141c3aa10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3aa10_32) == 16, "");
struct s_141c3aae0_0 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[16];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[216];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[8];
    uint64_t f0x294_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3aae0_0) == 668, "");
struct s_141c3aae0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3aae0_1) == 32, "");
struct s_141c3ab60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3ab60_0) == 32, "");
struct s_141c3ab60_2 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3ab60_2) == 172, "");

struct s_140003730_35;
struct s_141c3aae0_0;
struct s_141c3aae0_1;
struct s_141c3ab60_0;
struct s_141c3ab60_2;

int8_t sub_141c3aa10(uint32_t a1, struct s_141c3aa10_1 *a2);
float sub_141c3aae0(struct s_141c3aae0_0 *a1, struct s_141c3aae0_1 *a2);
float sub_141c3ab60(struct s_141c3ab60_0 *a1, void *a2, struct s_141c3ab60_2 *a3);

#ifdef __cplusplus
}
#endif
