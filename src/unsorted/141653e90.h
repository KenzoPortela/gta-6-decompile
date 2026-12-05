#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141653e90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[31];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653e90_0) == 97, "");

struct s_141653e90_0;

void sub_141653e90(struct s_141653e90_0 *a1);
void sub_141653ed0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
