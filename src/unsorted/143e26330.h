#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e26330_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e26330_1) == 44, "");

struct s_143e26330_1;

uint64_t sub_143e26330(uint64_t a1, struct s_143e26330_1 *a2);

#ifdef __cplusplus
}
#endif
