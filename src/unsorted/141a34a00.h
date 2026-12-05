#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a34a00_1 s_1400548c0_2

struct s_141a34a00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1792];
    uint64_t f0x740_64;
    uint8_t _pad_0x748[16];
    uint64_t f0x758_64;
    uint64_t f0x760_64;
    uint8_t f0x768_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34a00_0) == 1897, "");
struct s_141a34a00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34a00_32) == 93, "");
struct s_141a34a00_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34a00_33) == 96, "");

struct s_141a34a00_0;
struct s_1400548c0_2;

void *sub_141a34a00(struct s_141a34a00_0 *a1, struct s_141a34a00_1 *a2);

#ifdef __cplusplus
}
#endif
