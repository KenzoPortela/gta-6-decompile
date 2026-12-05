#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142097b40_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142097b40_0) == 100, "");

struct s_142097b40_0;

void sub_142097b40(struct s_142097b40_0 *a1);

#ifdef __cplusplus
}
#endif
