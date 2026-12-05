#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f818d0_32 s_140001550_32
#define s_141f818d0_33 s_140001550_33

struct s_141f818d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[76];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f818d0_0) == 149, "");

struct s_141f818d0_0;

extern const v256_t g_14615d920;

struct s_141f818d0_0 *sub_141f818d0(struct s_141f818d0_0 *a1);

#ifdef __cplusplus
}
#endif
