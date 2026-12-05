#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc6630_1 s_1400016d0_33
#define s_141cc6630_0 s_1408d5e80_76
#define s_141cc6630_33 s_140225460_33
#define s_141cc6630_34 s_140001440_34

struct s_141cc6630_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[84];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc6630_32) == 304, "");

struct class_146660100;
struct s_1400016d0_33;

void sub_141cc6630(struct class_146660100 *a1, struct s_141cc6630_1 *a2);

#ifdef __cplusplus
}
#endif
