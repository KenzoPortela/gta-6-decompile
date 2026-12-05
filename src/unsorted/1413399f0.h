#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413399f0_32 s_140005030_32
#define s_1413399f0_33 s_140001440_34

struct s_1413399f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[468];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[48];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413399f0_0) == 552, "");

struct s_1413399f0_0;

void sub_1413399f0(struct s_1413399f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
