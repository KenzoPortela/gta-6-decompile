#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a56530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[17];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a56530_0) == 88, "");

struct s_145a56530_0;

struct s_145a56530_0 *sub_145a56530(struct s_145a56530_0 *a1);

#ifdef __cplusplus
}
#endif
