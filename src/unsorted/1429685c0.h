#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429685c0_1 s_1400016d0_33
#define s_1429685c0_34 s_1413f8610_33
#define s_1429685c0_32 s_140001440_34
#define s_1429685c0_33 s_140051d40_34
#define s_1429685c0_35 s_1400019e0_34

struct s_1429685c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[476];
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[692];
    uint8_t f0x4a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429685c0_0) == 1193, "");

struct s_1429685c0_0;
struct s_1400016d0_33;

void sub_1429685c0(struct s_1429685c0_0 *a1, struct s_1429685c0_1 *a2);

#ifdef __cplusplus
}
#endif
