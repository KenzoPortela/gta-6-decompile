#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145849d80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[44];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145849d80_0) == 101, "");

struct s_145849d80_0;

uint64_t sub_145849d80(struct s_145849d80_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
