#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420d34d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[34];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420d34d0_0) == 182, "");

struct s_1420d34d0_0;

void sub_1420d34d0(struct s_1420d34d0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
