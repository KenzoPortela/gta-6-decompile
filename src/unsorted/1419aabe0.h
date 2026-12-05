#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419aacc0_0 s_1417cb280_0
#define s_1419aad20_0 s_1417cb2a0_0
#define s_1419aacf0_0 s_14005bce0_47
#define s_1417cb280_0 s_140181530_1
#define s_1417cb2a0_0 s_14011d520_0

struct s_1419aabe0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[117];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[256];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[8];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[16];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aabe0_0) == 468, "");
struct s_1419aad50_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aad50_0) == 88, "");

struct s_1419aabe0_0;
struct s_140181530_1;
struct s_14005bce0_47;
struct s_14011d520_0;
struct s_1419aad50_0;

struct s_1419aabe0_0 *sub_1419aabe0(struct s_1419aabe0_0 *a1, void *a2);
struct s_1419aacc0_0 *sub_1419aacc0(struct s_1419aacc0_0 *a1);
struct s_1419aacf0_0 *sub_1419aacf0(struct s_1419aacf0_0 *a1);
struct s_1419aad20_0 *sub_1419aad20(struct s_1419aad20_0 *a1, uint64_t a2);
struct s_1419aad50_0 *sub_1419aad50(struct s_1419aad50_0 *a1);

#ifdef __cplusplus
}
#endif
