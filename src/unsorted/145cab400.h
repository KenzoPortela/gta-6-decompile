#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cab400_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cab400_0) == 114, "");

struct s_145cab400_0;

void sub_145cab400(struct s_145cab400_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
