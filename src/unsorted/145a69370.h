#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a69370_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[68];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a69370_0) == 388, "");

struct s_145a69370_0;

struct s_145a69370_0 *sub_145a69370(struct s_145a69370_0 *a1);

#ifdef __cplusplus
}
#endif
