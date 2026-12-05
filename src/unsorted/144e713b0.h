#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e713e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1208];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[64];
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[229];
    uint8_t f0x5f2_8;
    uint8_t _pad_0x5f3[699];
    uint8_t f0x8ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e713e0_0) == 2223, "");

struct s_144e713e0_0;

int8_t sub_144e713b0(uint32_t a1);
int8_t sub_144e713e0(struct s_144e713e0_0 *a1);

#ifdef __cplusplus
}
#endif
