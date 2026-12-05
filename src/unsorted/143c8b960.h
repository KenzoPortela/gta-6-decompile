#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c8b960_0 {
    uint8_t _pad_0x0[984];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[67912];
    uint32_t f0x10d24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8b960_0) == 68904, "");

struct s_143c8b960_0;

void sub_143c8b960(struct s_143c8b960_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
