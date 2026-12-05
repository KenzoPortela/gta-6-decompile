#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f4f40_0 s_14007c4d0_32
#define s_1420f4f40_32 s_140001440_32

struct s_1420f4f40_33 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f4f40_33) == 80, "");

struct s_14007c4d0_32;

void sub_1420f4f40(struct s_1420f4f40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
