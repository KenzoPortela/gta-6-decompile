#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c7feb0_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7feb0_0) == 78, "");

struct s_143c7feb0_0;

void sub_143c7feb0(struct s_143c7feb0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
