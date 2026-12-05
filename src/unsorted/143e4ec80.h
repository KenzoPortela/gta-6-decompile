#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e4ec80_32 s_141985a10_0
#define s_143e4ec80_33 s_140244da0_34
#define s_143e4ed00_2 s_1403df0e0_0

struct s_143e4ec80_0 {
    uint8_t _pad_0x0[1816];
    uint64_t f0x718_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4ec80_0) == 1824, "");
struct s_143e4ed00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4ed00_32) == 32, "");

struct s_143e4ec80_0;
struct s_1403df0e0_0;

void sub_143e4ec80(struct s_143e4ec80_0 *a1);
uint64_t sub_143e4ed00(void *a1, uint32_t a2, struct s_143e4ed00_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
