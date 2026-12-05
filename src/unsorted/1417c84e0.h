#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417c84e0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c84e0_0) == 64, "");

struct s_1417c84e0_0;

void sub_1417c84e0(struct s_1417c84e0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
