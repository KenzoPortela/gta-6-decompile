#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a39940_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a39940_0) == 116, "");

struct s_145a39940_0;

struct s_145a39940_0 *sub_145a39940(struct s_145a39940_0 *a1);

#ifdef __cplusplus
}
#endif
