#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143467270_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143467270_1) == 44, "");

struct s_143467270_1;

void sub_143467270(uint64_t a1, struct s_143467270_1 *a2);

#ifdef __cplusplus
}
#endif
