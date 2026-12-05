#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145412740_35 s_1400016d0_33
#define s_145412740_33 s_1401004e0_35
#define s_145412740_34 s_14002eb40_36
#define s_145412740_36 s_14002eb40_36
#define s_145412740_37 s_1400019e0_34

struct s_145412740_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145412740_0) == 24, "");
struct s_145412740_32 {
    uint8_t _pad_0x0[228];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[15];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145412740_32) == 248, "");

struct s_145412740_0;

void sub_145412740(struct s_145412740_0 *a1);

#ifdef __cplusplus
}
#endif
