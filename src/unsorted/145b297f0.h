#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b297f0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[22];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b297f0_0) == 41, "");

struct s_145b297f0_0;

void sub_145b297f0(struct s_145b297f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
