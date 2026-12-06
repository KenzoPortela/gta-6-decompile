#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143601420_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143601420_0) == 320, "");

struct s_143601420_0;

uint32_t sub_143601420(struct s_143601420_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
