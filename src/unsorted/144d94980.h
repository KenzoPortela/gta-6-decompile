#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d94980_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d94980_1) == 28, "");

struct s_144d94980_1;

void sub_144d94980(uint64_t a1, struct s_144d94980_1 *a2);

#ifdef __cplusplus
}
#endif
