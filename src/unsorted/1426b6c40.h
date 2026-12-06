#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b6c40_32 s_140001440_32
#define s_1426b6c40_33 s_1400065c0_32

struct s_1426b6c40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b6c40_0) == 40, "");

struct s_1426b6c40_0;

uint64_t sub_1426b6c40(struct s_1426b6c40_0 *a1);

#ifdef __cplusplus
}
#endif
