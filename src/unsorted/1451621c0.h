#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451621c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[1];
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[13];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451621c0_0) == 109, "");

struct s_1451621c0_0;

void sub_1451621c0(struct s_1451621c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
