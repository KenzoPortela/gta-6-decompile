#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e4f80_32 s_1405185e0_33
#define s_1450e4f80_33 s_140051d40_34
#define s_1450e4f80_34 s_140001440_34
#define s_1450e4f80_35 s_140096f50_50
#define s_1450e4f80_36 s_140001440_34

struct s_1450e4f80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e4f80_0) == 104, "");

struct s_1450e4f80_0;

void sub_1450e4f80(struct s_1450e4f80_0 *a1);

#ifdef __cplusplus
}
#endif
