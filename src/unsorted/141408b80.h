#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141408b80_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408b80_0) == 26, "");

struct s_141408b80_0;

int8_t sub_141408b80(struct s_141408b80_0 *a1);

#ifdef __cplusplus
}
#endif
