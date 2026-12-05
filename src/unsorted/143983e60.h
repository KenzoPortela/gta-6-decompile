#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143983e60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143983e60_0) == 100, "");

struct s_143983e60_0;

void sub_143983e60(struct s_143983e60_0 *a1);

#ifdef __cplusplus
}
#endif
