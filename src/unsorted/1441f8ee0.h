#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f8f00_32 s_140001440_34
#define s_1441f8f00_33 s_140003730_35

struct s_1441f8f00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[76];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[252];
    uint32_t f0x1a0_32;
    uint8_t f0x1a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8f00_0) == 421, "");

struct s_1441f8f00_0;

void sub_1441f8ee0(void);
void sub_1441f8f00(struct s_1441f8f00_0 *a1);

#ifdef __cplusplus
}
#endif
