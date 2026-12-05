#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d83dd0_0 s_1401c3050_35

struct s_141d83dd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[100];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[100];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[100];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[100];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[100];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d83dd0_32) == 732, "");
struct s_141d83dd0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d83dd0_33) == 104, "");

struct s_1401c3050_35;

void sub_141d83dd0(struct s_141d83dd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
