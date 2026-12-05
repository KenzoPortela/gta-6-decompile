#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144112e30_0 s_140001440_32

struct s_144112e30_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4692];
    uint32_t f0x126c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144112e30_32) == 4720, "");

struct s_140001440_32;

int32_t sub_144112e30(struct s_144112e30_0 *a1);

#ifdef __cplusplus
}
#endif
