#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142aa4630_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[362];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[28];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[32];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint8_t _pad_0x1e4[52];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa4630_0) == 537, "");

struct s_142aa4630_0;

int32_t sub_142aa4630(struct s_142aa4630_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
