#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dc9110_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc9110_0) == 25, "");

struct s_141dc9110_0;

void sub_141dc9110(struct s_141dc9110_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
