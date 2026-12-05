#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e9860_33 s_1400016d0_33
#define s_1424e9860_32 s_140001440_32
#define s_1424e9860_34 s_14006eb50_1

struct s_1424e9860_0 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
    uint64_t f0x590_64;
    uint8_t _pad_0x598[4];
    uint8_t f0x59c_8;
    uint8_t f0x59d_8;
    uint8_t f0x59e_8;
    uint8_t _pad_0x59f[37];
    uint8_t f0x5c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e9860_0) == 1477, "");

struct s_1424e9860_0;

void sub_1424e9860(struct s_1424e9860_0 *a1, float a2, float a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
