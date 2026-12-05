#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b85990_0 s_141b857a0_0
#define s_141b857a0_32 s_14003afa0_32

struct s_141b857a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[39];
    uint8_t f0x37_8;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[10360];
    uint32_t f0x2910_32;
    uint8_t _pad_0x2914[4];
    uint8_t f0x2918_8;
    uint8_t _pad_0x2919[7];
    uint64_t f0x2920_64;
    uint32_t f0x2928_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b857a0_0) == 10540, "");
struct s_141b857a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b857a0_33) == 40, "");

struct s_141b857a0_0;
struct s_141b857a0_0;

extern uint64_t g_14875e508;

struct s_141b857a0_0 *sub_141b857a0(struct s_141b857a0_0 *a1);
void *sub_141b85970(void *a1);
void sub_141b85990(struct s_141b85990_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
