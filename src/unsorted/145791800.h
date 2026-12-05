#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145791800_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[40];
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145791800_0) == 119, "");

struct s_145791800_0;

int8_t sub_145791800(struct s_145791800_0 *a1);

#ifdef __cplusplus
}
#endif
