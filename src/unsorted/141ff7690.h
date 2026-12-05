#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff7690_0 s_140817c70_0
#define s_141ff7690_33 s_1400189b0_35

struct s_141ff7690_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff7690_32) == 32, "");

struct s_140817c70_0;

void sub_141ff7690(struct s_141ff7690_0 *a1);

#ifdef __cplusplus
}
#endif
