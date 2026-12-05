#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418009b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[19];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[30];
    uint64_t f0x9a_64;
    uint8_t _pad_0xa2[66];
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[3];
    uint8_t f0x11f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418009b0_0) == 288, "");

struct s_1418009b0_0;

extern const v256_t g_146161560;

struct s_1418009b0_0 *sub_1418009b0(struct s_1418009b0_0 *a1);

#ifdef __cplusplus
}
#endif
