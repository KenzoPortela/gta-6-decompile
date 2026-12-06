#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebe930_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe930_0) == 32, "");

struct s_145ebe930_0;

uint64_t sub_145ebe930(struct s_145ebe930_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
