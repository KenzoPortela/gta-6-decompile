#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412aeda0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aeda0_0) == 36, "");

struct s_1412aeda0_0;

struct s_1412aeda0_0 *sub_1412aeda0(struct s_1412aeda0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
