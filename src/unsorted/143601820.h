#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143601820_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143601820_0) == 128, "");

struct s_143601820_0;

uint32_t sub_143601820(struct s_143601820_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
