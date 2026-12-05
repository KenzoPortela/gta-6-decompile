#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fa9100_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa9100_1) == 80, "");

struct s_141fa9100_1;

void sub_141fa9100(uint64_t a1, struct s_141fa9100_1 *a2);

#ifdef __cplusplus
}
#endif
