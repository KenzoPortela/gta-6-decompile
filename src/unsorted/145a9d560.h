#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d560_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[44];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d560_0) == 136, "");

struct s_145a9d560_0;

extern const v256_t g_146166b00;

struct s_145a9d560_0 *sub_145a9d560(struct s_145a9d560_0 *a1);

#ifdef __cplusplus
}
#endif
